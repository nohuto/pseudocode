/*
 * XREFs of ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18001E428
 * Callers:
 *     s_SendEventsToListeners @ 0x18001C444 (s_SendEventsToListeners.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18001E3B8 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180020E1C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     _s_SendEventsToListeners_::_1_::dtor$2 @ 0x1800DCDBA (_s_SendEventsToListeners_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$4 @ 0x1800DD014 (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$4.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802D8E18 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     _CImmersiveMonitorManager::_NotifyDuplicateMonitor_::_1_::dtor$0 @ 0x1802D8E8B (_CImmersiveMonitorManager--_NotifyDuplicateMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
