/*
 * XREFs of _lambda_359bc4e19168c1f9877cdf48795c322a_::operator() @ 0x1801A25C0
 * Callers:
 *     _lambda_d288c06baa3c8decdce145354af00127_::_lambda_invoker_cdecl_ @ 0x1801A21E0 (_lambda_d288c06baa3c8decdce145354af00127_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005586C (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801AA800 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 */

__int64 __fastcall lambda_359bc4e19168c1f9877cdf48795c322a_::operator()(__int64 a1)
{
  int v1; // eax
  unsigned int LastError; // edi
  HANDLE FileW; // rax
  const char *v4; // r9
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  char v7; // cl
  BYTE SigningLevel[8]; // [rsp+40h] [rbp-38h] BYREF
  HANDLE SourceFiles; // [rsp+48h] [rbp-30h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-28h] BYREF
  ULONG Flags; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  lpFileName = 0LL;
  v1 = wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
         a1,
         0LL,
         (char *)&lpFileName);
  LastError = v1;
  if ( v1 >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    SourceFiles = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( NtGetCachedSigningLevel(FileW, &Flags, SigningLevel, 0LL, 0LL, 0LL) < 0
        || NtCompareSigningLevels(SigningLevel[0], 0xCu) < 0 )
      {
        v5 = SourceFiles;
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &SourceFiles,
          -1LL);
        v6 = NtSetCachedSigningLevel(4u, 0xCu, &SourceFiles, 1u, v5);
        v7 = byte_1805FD9E8;
        if ( v6 >= 0 )
          v7 = 1;
        byte_1805FD9E8 = v7;
      }
      else
      {
        byte_1805FD9E8 = 1;
      }
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1662,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                    v4);
    }
    if ( (char *)SourceFiles - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(SourceFiles);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1660,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v1);
  }
  if ( lpFileName )
    CoTaskMemFree((LPVOID)lpFileName);
  return LastError;
}
