/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180392544
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803919E0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180392AC8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180012718 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x180391D64 (-ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180392AC8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rbx
  HKEY v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-A1h]
  __int64 v18; // [rsp+68h] [rbp-59h] BYREF
  int v19; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-4Dh] BYREF
  __int64 v21; // [rsp+78h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-41h] BYREF
  int v23; // [rsp+88h] [rbp-39h] BYREF
  int v24; // [rsp+8Ch] [rbp-35h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int16 *v26; // [rsp+98h] [rbp-29h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-21h]
  __int64 v28; // [rsp+A8h] [rbp-19h]

  v20 = a7;
  v24 = 0;
  v19 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v18);
    v13 = v20;
    if ( v12 || v20 > a6 )
      break;
    v19 &= 3u;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v23) >= 0
      && (v23 & 0x4000) != 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
             v18,
             &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v21) >= 0 )
      {
        hKey = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v14 = v21;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (*(int (__fastcall **)(__int64, HKEY *, unsigned __int16 **))(*(_QWORD *)v14 + 32LL))(v14, &hKey, &v26) >= 0
          && ShouldDisableAppHostedViewSubCommand((char *)v26) )
        {
          v19 |= 8u;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v15 = hKey;
        hKey = 0LL;
        if ( v15 )
          RegCloseKey(v15);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    LODWORD(v17) = a5;
    CFolderMenu::_InsertCommandToMenu(this, v18, a3, a4, v17, a6, v20, &v24, &v19, 1, &v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v19 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4);
    v13 = v20;
  }
  *a8 = v13;
  return 0LL;
}
