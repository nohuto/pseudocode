/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180179190
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180178E90 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18003CC64 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180063A14 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180178DF0 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, struct IUnknown *a2)
{
  _QWORD *v4; // r14
  _QWORD *i; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( *((_DWORD *)this + 46) )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 79);
    for ( i = (_QWORD *)*v4;
          i != v4 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(i[2] + 32LL), a2);
          i = (_QWORD *)*i )
    {
      ;
    }
    if ( i == *((_QWORD **)this + 79)
      && (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                (CompactOverlayManager *)((char *)this - 96),
                (struct IImmersiveMonitor *)a2) >= 0 )
    {
      v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 355LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)v6);
        CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)((char *)this - 96), a2);
        return v7;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 6) + 128LL))(
             *((_QWORD *)this + 6),
             a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 356LL;
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
