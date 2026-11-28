/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18004D550
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)___ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0__&___ptr64__1_long_::Invoke @ 0x18000F0E0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)___ptr64_--Dele.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800E3EF4 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E1E00 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x18004CEE0 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this)
{
  bool v2; // di
  HRESULT v3; // eax
  unsigned int v4; // esi
  ICompactOverlayPositioner *ptr; // rcx
  __int64 (__fastcall *SetElevatedZOrder)(CompactOverlayPositioner *, int); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->m_visibleLauncher || this->m_currentFullscreenMonitors._List._Mysize;
  if ( this->m_elevatedZOrder == v2 )
    return 0LL;
  this->m_elevatedZOrder = v2;
  v3 = CompactOverlayManager::EnsurePositioner(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29Cu,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v3);
    return v4;
  }
  else
  {
    ptr = this->m_compactOverlayPositioner.ptr_;
    SetElevatedZOrder = (__int64 (__fastcall *)(CompactOverlayPositioner *, int))ptr->SetElevatedZOrder;
    if ( SetElevatedZOrder == CompactOverlayPositioner::SetElevatedZOrder )
      v7 = CompactOverlayPositioner::SetElevatedZOrder((CompactOverlayPositioner *)ptr, v2);
    else
      v7 = SetElevatedZOrder((CompactOverlayPositioner *)ptr, v2);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29Du,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v7);
    return v8;
  }
}
