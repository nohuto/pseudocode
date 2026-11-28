/*
 * XREFs of ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18013A7C4
 * Callers:
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801980D0 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1803B8670 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ApplicationViewHelpers::IsViewOnMonitor(IApplicationView *view, IImmersiveMonitor *monitor)
{
  bool v3; // di
  HRESULT v5; // eax
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int isEqual; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> appMonitor; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  appMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appMonitor);
  v5 = view->GetMonitor(view, (IImmersiveMonitor **)&appMonitor);
  if ( v5 >= 0 )
  {
    v5 = monitor->IsEqual(monitor, appMonitor.ptr_, &isEqual);
    if ( v5 >= 0 )
    {
      v3 = isEqual != 0;
      goto LABEL_7;
    }
    v6 = 182;
  }
  else
  {
    v6 = 181;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v6, "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp", v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appMonitor);
  return v3;
}
