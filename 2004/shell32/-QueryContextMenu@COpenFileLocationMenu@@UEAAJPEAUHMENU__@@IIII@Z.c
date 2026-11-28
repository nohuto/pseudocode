/*
 * XREFs of ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180324160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180324500 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180324CB4 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenFileLocationMenu::QueryContextMenu(
        COpenFileLocationMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT_PTR v6; // r12
  int LocationItem; // eax
  unsigned int v12; // edi
  bool v13; // r15
  bool v14; // di
  int MenuPosFromID; // eax
  UINT v16; // edx
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem2 *v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = a4;
  v18 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 3) + 48LL))(
         *((_QWORD *)this + 3),
         67584LL,
         &v18) >= 0
    && (v18 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v20 = 0LL;
  v17 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  LocationItem = COpenFileLocationMenu::_GetLocationItem((COpenFileLocationMenu *)((char *)this - 16), 0, &v20, &v17);
  v12 = LocationItem;
  if ( LocationItem >= 0 )
  {
    v13 = ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v20->lpVtbl->GetAttributes)(
            v20,
            0x20000000LL,
            v22) == 0;
    if ( (unsigned int)COpenFileLocationMenu::_ShouldShow((COpenFileLocationMenu *)((char *)this - 16), a6) )
    {
      v14 = v17;
      if ( !v17 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
               &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v23, &v21) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v21 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      }
      LoadStringW(g_hinst, v13 ? 1040 : 1033, Buffer, 128);
      if ( !v14 )
      {
        v16 = a3++;
        InsertMenuW(a2, v16, 0xC00u, 0LL, 0LL);
      }
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return v12;
}
