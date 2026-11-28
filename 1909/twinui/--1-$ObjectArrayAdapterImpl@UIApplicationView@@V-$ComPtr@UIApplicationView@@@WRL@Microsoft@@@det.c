/*
 * XREFs of ??1?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18009698C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180095B70 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$0 @ 0x1801992D6 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$0_0 @ 0x180199C7B (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$0_0.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$0 @ 0x180199E64 (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1 @ 0x18019A57E (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$0 @ 0x18019AEF6 (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$0.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803B9490 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x1803BACA4 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x1803C12D0 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::~ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
