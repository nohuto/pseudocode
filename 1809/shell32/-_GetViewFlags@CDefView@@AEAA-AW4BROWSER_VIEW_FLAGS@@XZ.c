/*
 * XREFs of ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18008BA34
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180087B00 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18008B240 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18008B520 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B990 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18008BC24 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18008BF04 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x1800BA9BC (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800C0658 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetViewFlags(__int64 a1)
{
  IUnknown *v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(IUnknown **)(a1 + 144);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v4);
  v2 = v4;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
