/*
 * XREFs of ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x180055734
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$0_0 @ 0x180129FF0 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$0_0.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$0 @ 0x18012A1C0 (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1 @ 0x18012A8E6 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$0 @ 0x18012B01A (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$0.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180337A8C (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x180339450 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x18033F9DC (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@.c)
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$5 @ 0x180385E76 (_CVirtualDesktopManager--GetDesktopSwitchIncludeExcludeViews_--_1_--dtor$5.c)
 *     _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$1 @ 0x1803865D0 (_CVirtualDesktopManager--PlaceOrphanedViewsInternal_--_1_--dtor$1.c)
 *     _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$1 @ 0x1803898F3 (_CVirtualDesktopManager--_PropagateVisibilityPolicyToOwnershipTree_--_1_--dtor$1.c)
 *     _VirtualDesktopHelpers::ConvertDesktopFilter_::_1_::dtor$0 @ 0x18038F018 (_VirtualDesktopHelpers--ConvertDesktopFilter_--_1_--dtor$0.c)
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$4 @ 0x1803925D5 (_VirtualPinnedAppsHandler--PinAppID_--_1_--dtor$4.c)
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$2 @ 0x180392C66 (_VirtualPinnedAppsHandler--SetViewCollectionInternal_--_1_--dtor$2.c)
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$4 @ 0x180395465 (_VirtualPinnedAppsHandler--UnpinAppID_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(_QWORD *a1)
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
