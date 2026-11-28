/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804216E8
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180425000 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047D488 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     CreateWriteCloseFile @ 0x1801948DC (CreateWriteCloseFile.c)
 *     SHDeleteFilePidl @ 0x180194B28 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x180194DB0 (SHMoveFile.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18035B6F8 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x18041EA1C (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ResolveShortNameCollisions(
        LPCWSTR lpPathName,
        LPCWSTR lpString1,
        const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // rdi
  int v7; // eax
  WCHAR *v8; // rdi
  unsigned int v9; // esi
  int v10; // eax
  WCHAR *v11; // rbx
  LONG v12; // ebp
  __int64 v13; // rcx
  int v14; // eax
  LONG v15; // r8d
  const WCHAR *v16; // rdx
  LPVOID pv[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR TempFileName[264]; // [rsp+30h] [rbp-248h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  if ( lstrcmpiW(lpString1, a3->cAlternateFileName) || !lstrcmpiW(cAlternateFileName, a3->cFileName) )
    return 0LL;
  pv[0] = 0LL;
  v7 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
         (__int64)lpPathName,
         (__int64)lpString1,
         pv);
  v8 = (WCHAR *)pv[0];
  if ( v7 >= 0 )
  {
    pv[0] = 0LL;
    v10 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
            (__int64)lpPathName,
            (__int64)a3->cFileName,
            pv);
    v11 = (WCHAR *)pv[0];
    if ( v10 >= 0 )
    {
      v9 = 1;
      GetTempFileNameW(lpPathName, &c_szNULL, 1u, TempFileName);
      v12 = (a3->dwFileAttributes & 0x10) != 0 ? 0x20000 : 1;
      if ( (unsigned int)SHMoveFile(v11, TempFileName, v12) )
      {
        v14 = CreateWriteCloseFile(v13, v8);
        v15 = v12;
        v16 = v11;
        if ( v14 )
        {
          if ( (unsigned int)SHMoveFile(TempFileName, v11, v12) )
          {
            SHChangeNotify(0x2000, 5u, v11, 0LL);
            SHDeleteFilePidl(v8);
LABEL_10:
            if ( v11 )
              CoTaskMemFree(v11);
            goto LABEL_12;
          }
          DeleteFileWithRetry(v8);
          v15 = v12;
          v16 = v11;
        }
        SHMoveFile(TempFileName, v16, v15);
      }
    }
    v9 = 0;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_12:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
