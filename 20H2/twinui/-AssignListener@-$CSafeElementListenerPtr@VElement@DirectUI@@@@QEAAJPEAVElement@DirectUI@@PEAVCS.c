/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18000CBB4
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000C8F0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012A688 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18014F828 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180279D38 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x18037DDD8 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z @ 0x18000CC10 (-_Assign@-$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18000CC54 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::AssignListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener();
    *(_QWORD *)(a1 + 16) = a3;
    result = CSafeElementPtrBase<DirectUI::Element>::_Assign(a1, a2);
    if ( (int)result < 0 )
      *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
