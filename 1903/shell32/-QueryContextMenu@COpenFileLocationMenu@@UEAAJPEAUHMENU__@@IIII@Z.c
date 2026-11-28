/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802F27A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1802F2B20 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x1802F3278 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v9; // r13
  int LocationItem; // eax
  unsigned int v12; // edi
  bool v13; // r12
  bool v14; // di
  int MenuPosFromID; // eax
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem2 *v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v17 = 0;
  v9 = a4;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 3) + 48LL))(
         *((_QWORD *)this + 3),
         67584LL,
         &v17) >= 0
    && (v17 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v19 = 0LL;
  v16 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  LocationItem = COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)((char *)this - 16), 0, &v19, &v16);
  v12 = LocationItem;
  if ( LocationItem >= 0 )
  {
    v13 = ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v19->lpVtbl->GetAttributes)(
            v19,
            0x20000000LL,
            v21) == 0;
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 16), a6) )
    {
      v14 = v16;
      if ( !v16 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v22, &v20) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v20 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      }
      LoadStringW(g_hinst, v13 ? 1040 : 1033, Buffer, 128);
      if ( !v14 )
        InsertMenuW(a2, a3++, 0xC00u, 0LL, 0LL);
      InsertMenuW(a2, a3, 0x400u, v9, Buffer);
    }
    v12 = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\shell32\\opencontainingmenu.cpp",
      (const char *)(unsigned int)LocationItem);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return v12;
}
