/*
 * XREFs of _lambda_965014de11c4675784c1a28990df9474_::operator() @ 0x1803C5DD8
 * Callers:
 *     ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x1803C7A20 (-PopulateFolder@CFilePlaceholder@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180076020 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_965014de11c4675784c1a28990df9474_::operator()(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  HRESULT v4; // eax
  unsigned int LastError; // edi
  char *FirstFileW; // rbx
  const char *v7; // r9
  PWSTR ppszPathOut[2]; // [rsp+30h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF
  _BYTE pData[32]; // [rsp+290h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<CloudFileProvider>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1805F0004, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 196LL) & 0x10) != 0 )
  {
    ppszPathOut[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)ppszPathOut,
      0LL);
    v4 = PathAllocCombine(*(PCWSTR *)(*(_QWORD *)a1 + 120LL), L"*", 1u, ppszPathOut);
    LastError = v4;
    if ( v4 >= 0 )
    {
      FirstFileW = (char *)FindFirstFileW(ppszPathOut[0], &FindFileData);
      if ( ((unsigned __int64)(FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        LastError = 0;
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3E3,
                      (__int64)"shell\\shell32\\fileplaceholder.cpp",
                      v7);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        FindClose(FirstFileW);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E0,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( ppszPathOut[0] )
      LocalFree(ppszPathOut[0]);
    return LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DE,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
