/*
 * XREFs of ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802FE2D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     InitCommonControlsEx @ 0x180108FEC (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FE92C (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803002C4 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     CreatePropertySheetPageW @ 0x18052E028 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18052E124 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CSummaryPage::AddPages(
        CSummaryPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  __int64 v6; // rcx
  int Item; // edi
  __int64 v8; // r8
  HPROPSHEETPAGE v9; // rax
  const struct _GUID *v10; // rdx
  struct _PSP *v11; // rsi
  void *v13; // [rsp+20h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-49h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+A0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&DetailsPropertyPage_AddPages_Start, a3);
  *((_DWORD *)this + 9) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 8));
  if ( Item >= 0 )
  {
    picce.dwSize = 8;
    picce.dwICC = 49152;
    InitCommonControlsEx(&picce);
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CSummaryPage::s_PageCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.lParam = (LPARAM)this - 8;
    v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v9;
    if ( v9 )
    {
      if ( a2(v9, a3) )
        Item = 0;
      else
        DestroyPropertySheetPage(v11);
    }
    if ( *((_DWORD *)this + 23)
      && *((_DWORD *)this + 16) == 1
      && CLicensePage::CreateInstance(*((struct IShellItemArray **)this + 7), v10, &v13) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64), __int64))(*(_QWORD *)v13 + 24LL))(
        v13,
        a2,
        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&DetailsPropertyPage_AddPages_Stop, v8);
  return (unsigned int)Item;
}
