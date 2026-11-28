/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x1803E4280
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18028C9E0 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x18040FF3C (-Release@CBaseDlg@@QEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x1804B415C (CreatePropertySheetPageW.c)
 */

__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  struct _PSP *v6; // rax
  struct _PSP *v7; // rdi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-88h] BYREF

  *a2 = 0LL;
  v4 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    *((_QWORD *)v4 + 4) = 2LL;
    *((_DWORD *)v4 + 11) = 1;
    *(_QWORD *)v4 = &CLocalRecycleBinPropDlg::`vftable';
    *((_QWORD *)v4 + 6) = a1;
    *((_QWORD *)v4 + 7) = 0LL;
    (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 2147942414LL;
  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
  constPropSheetPagePointer.lParam = (LPARAM)v5;
  v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  *a2 = v6;
  v7 = v6;
  if ( v6 )
    _InterlockedIncrement(v5 + 11);
  CBaseDlg::Release((CBaseDlg *)v5);
  return v7 == 0LL ? 0x8007000E : 0;
}
