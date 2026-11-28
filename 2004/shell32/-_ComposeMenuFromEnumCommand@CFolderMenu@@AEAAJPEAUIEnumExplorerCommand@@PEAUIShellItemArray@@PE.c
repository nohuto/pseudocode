/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x1803C6834
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803C5C90 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803C6E08 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180023B34 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x1803C6044 (-ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803C6E08 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 */

// Hidden C++ exception states: #wind=6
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
  struct IShellItemArray *v9; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HKEY *, unsigned __int16 **); // rdi
  HKEY v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-A1h]
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-51h] BYREF
  int v22; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v23; // [rsp+7Ch] [rbp-45h] BYREF
  __int64 v24; // [rsp+80h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-39h] BYREF
  int v26; // [rsp+90h] [rbp-31h] BYREF
  int v27; // [rsp+94h] [rbp-2Dh] BYREF
  HKEY hKey; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int16 *v29; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-19h]
  __int64 v31; // [rsp+B0h] [rbp-11h]

  v9 = a3;
  v23 = a7;
  v27 = 0;
  v22 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, _QWORD))a2->lpVtbl->Next)(a2, 1LL, &v21);
    v13 = v23;
    if ( v12 || v23 > a6 )
      break;
    v22 &= 3u;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v26) >= 0
      && (v26 & 0x4000) != 0 )
    {
      v24 = 0LL;
      v14 = **v21;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      if ( v14(v21, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v24) >= 0 )
      {
        hKey = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        v15 = v24;
        v16 = *(int (__fastcall **)(__int64, HKEY *, unsigned __int16 **))(*(_QWORD *)v24 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( v16(v15, &hKey, &v29) >= 0 && ShouldDisableAppHostedViewSubCommand((char *)v29) )
          v22 |= 8u;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v17 = hKey;
        hKey = 0LL;
        if ( v17 )
          RegCloseKey(v17);
        v9 = a3;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    }
    LODWORD(v19) = a5;
    CFolderMenu::_InsertCommandToMenu(this, v21, v9, a4, v19, a6, v23, &v27, &v22, 1, &v23);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v21)[2])(v21);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v22 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4);
    v13 = v23;
  }
  *a8 = v13;
  return 0LL;
}
