/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180128698
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18012195C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180121A8C (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x18016C76C (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180269FE0 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A75A4 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1803B08C8 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1804076F8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180407AF4 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(__int64 a1)
{
  int v1; // eax
  DirectUI::Element *v3; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v1 == 2 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v3 = *(DirectUI::Element **)(a1 + 8);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}
