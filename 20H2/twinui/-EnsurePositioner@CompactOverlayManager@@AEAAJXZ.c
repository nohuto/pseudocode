/*
 * XREFs of ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180068E00
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035BB0 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180068D74 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800B0F40 (-MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800B1180 (-MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180178770 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180178A1C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180178A80 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180178BB0 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068E40 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CompactOverlayManager::EnsurePositioner(CompactOverlayManager *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 18) )
    return 0LL;
  Service = CImmersiveShellComponent::QueryService(
              (CompactOverlayManager *)((char *)this + 32),
              &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
              &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
              (void **)this + 18);
  v3 = Service;
  if ( Service >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x222,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)Service);
  return v3;
}
