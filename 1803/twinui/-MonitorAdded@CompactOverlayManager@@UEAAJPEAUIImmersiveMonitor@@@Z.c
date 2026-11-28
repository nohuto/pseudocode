/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180127200
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180126F10 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180126DF0 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012745C (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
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
        v8 = 370LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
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
        v8 = 371LL;
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
