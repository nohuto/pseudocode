/*
 * XREFs of ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180021A08
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)___ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0__&___ptr64__1_long_::Invoke @ 0x18001A760 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)___ptr64_--Dele.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18004871C (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180126F10 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180021870 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateElevatedZOrder(CompactOverlayManager *this)
{
  unsigned __int8 v2; // di
  int v3; // eax
  unsigned int v4; // esi
  CompactOverlayPositioner *v5; // rcx
  __int64 (__fastcall *v6)(CompactOverlayPositioner *, int); // rax
  int v7; // eax
  unsigned int v8; // ebx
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
      580LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = (CompactOverlayPositioner *)*((_QWORD *)this + 18);
    v6 = *(__int64 (__fastcall **)(CompactOverlayPositioner *, int))(*(_QWORD *)v5 + 168LL);
    if ( v6 == CompactOverlayPositioner::SetElevatedZOrder )
      v7 = CompactOverlayPositioner::SetElevatedZOrder(v5, v2);
    else
      v7 = v6(v5, v2);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      581LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
