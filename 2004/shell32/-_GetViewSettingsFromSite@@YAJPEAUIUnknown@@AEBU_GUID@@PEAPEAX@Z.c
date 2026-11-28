/*
 * XREFs of ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FF670
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FD990 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FDB70 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FDD60 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE260 (-GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE4E0 (-GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FE760 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802FE920 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007ADAC (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetViewSettingsFromSite(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT Object; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Object = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Object >= 0 )
    Object = IUnknown_QueryObject(
               (struct IUnknown *)ppvOut,
               (const struct _GUID *)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)Object;
}
