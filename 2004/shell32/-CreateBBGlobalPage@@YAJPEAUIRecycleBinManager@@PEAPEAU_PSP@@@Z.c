/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x180479A94
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18031EDD0 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x1804A8F24 (-Release@CBaseDlg@@QEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x180559E20 (CreatePropertySheetPageW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  struct _PSP *v7; // rax
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-88h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 4) = 2LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 11) = 1;
    *(_QWORD *)v5 = &CLocalRecycleBinPropDlg::`vftable';
    *((_QWORD *)v5 + 6) = a1;
    *((_QWORD *)v5 + 7) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 6) + 8LL))(*((_QWORD *)v5 + 6));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
    constPropSheetPagePointer.lParam = (LPARAM)v6;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    *a2 = v7;
    if ( v7 )
      _InterlockedIncrement(v6 + 11);
    else
      v4 = -2147024882;
    CBaseDlg::Release((CBaseDlg *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
