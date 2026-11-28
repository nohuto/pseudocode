/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x1804008E4
 * Callers:
 *     SetDefaultAssociation @ 0x180400A18 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180400F3C (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180271964 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803FF320 (BindCtx_AddObjectParam_4.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(const wchar_t *pszExt)
{
  int FileSysBindCtx; // ebx
  IFileSystemBindData *v3; // rcx
  const wchar_t *v4; // rdx
  CDummyUnknown *v5; // r8
  Microsoft::WRL::ComPtr<IBindCtx> spFSBC; // [rsp+30h] [rbp-D0h] BYREF
  _ITEMIDLIST_ABSOLUTE *pidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szFakePath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( GetWindowsDirectoryW(szFakePath, 0x104u) - 1 <= 0x103 )
  {
    szFakePath[3] = 42;
    FileSysBindCtx = StringCchCopyW(&szFakePath[4], 0x100uLL, pszExt);
    if ( FileSysBindCtx >= 0 )
    {
      spFSBC.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFSBC);
      FileSysBindCtx = _CreateFileSysBindCtx(v3, 0LL, &spFSBC.ptr_);
      if ( FileSysBindCtx >= 0 )
      {
        FileSysBindCtx = BindCtx_AddObjectParam_4(spFSBC.ptr_, v4, v5);
        if ( FileSysBindCtx >= 0 )
        {
          FileSysBindCtx = SHParseDisplayName(szFakePath, spFSBC.ptr_, &pidl, 0, 0LL);
          if ( FileSysBindCtx >= 0 )
          {
            SHChangeNotify(0x8000000, 0, pidl, 0LL);
            ILFree(pidl);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFSBC);
    }
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)FileSysBindCtx;
}
