/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x180453658
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802ED730 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x180482764 (-Release@CBaseDlg@@QEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x18052FF28 (CreatePropertySheetPageW.c)
 */

__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  unsigned int v2; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  struct _PSP *v7; // rax
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x40);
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
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
    constPropSheetPagePointer.lParam = (LPARAM)v6;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    *a2 = v7;
    if ( v7 )
      _InterlockedIncrement(v6 + 11);
    else
      v2 = -2147024882;
    CBaseDlg::Release((CBaseDlg *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
