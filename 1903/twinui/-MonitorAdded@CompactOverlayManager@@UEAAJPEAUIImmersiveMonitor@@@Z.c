/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180199060
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180198D70 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18007E55C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180198CCC (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, IImmersiveMonitor *monitor)
{
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // r14
  wistd::__function::__base<long __cdecl(unsigned long)> *i; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( *(_DWORD *)&this->m_monitorNotificationCookie.m_unregisterFunction.__buf_.__data[16] )
  {
    f = this->m_mtvCookie.m_unregisterFunction.__f_;
    for ( i = (wistd::__function::__base<long __cdecl(unsigned long)> *)f->__vftable;
          i != f && !(unsigned int)SHIsSameObject((IUnknown *)i[2].operator(), monitor);
          i = (wistd::__function::__base<long __cdecl(unsigned long)> *)i->__vftable )
    {
      ;
    }
    if ( i == this->m_mtvCookie.m_unregisterFunction.__f_
      && (int)CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                (CompactOverlayManager *)((char *)this - 96),
                monitor) >= 0 )
    {
      v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 355;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          v6);
        CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)((char *)this - 96), monitor);
        return v7;
      }
      v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IImmersiveMonitor *))(*(_QWORD *)this->_rgPublish._parray + 128LL))(
             this->_rgPublish._parray,
             monitor);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 356;
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
