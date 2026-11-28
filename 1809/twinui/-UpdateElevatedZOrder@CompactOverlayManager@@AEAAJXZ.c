/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180082204
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)___ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0__&___ptr64__1_long_::Invoke @ 0x18000C8D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)___ptr64_--Dele.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800989F8 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180178E90 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18003CC64 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this)
{
  unsigned __int8 v2; // di
  int v3; // eax
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_BYTE *)this + 656) || *((_QWORD *)this + 84);
  if ( *((_BYTE *)this + 657) == v2 )
    return 0LL;
  *((_BYTE *)this + 657) = v2;
  v3 = CompactOverlayManager::EnsurePositioner(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x235,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 168LL))(*((_QWORD *)this + 18), v2);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x236,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
