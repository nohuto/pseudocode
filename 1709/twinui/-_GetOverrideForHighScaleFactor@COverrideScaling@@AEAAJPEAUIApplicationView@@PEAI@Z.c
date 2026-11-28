/*
 * XREFs of ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x18033F48C
 * Callers:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18007A420 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall COverrideScaling::_GetOverrideForHighScaleFactor(
        COverrideScaling *this,
        IApplicationView *pView,
        unsigned int *overrideScale)
{
  HRESULT ScaleFactorForMonitor; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  COverrideScaling *monitorScale; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp+10h] BYREF
  HMONITOR__ *hmon; // [rsp+40h] [rbp+18h] BYREF

  monitorScale = this;
  spMonitor.ptr_ = 0LL;
  *overrideScale = 100;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  ScaleFactorForMonitor = pView->GetMonitor(pView, (IImmersiveMonitor **)&spMonitor);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 164;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      ScaleFactorForMonitor);
    goto LABEL_11;
  }
  ScaleFactorForMonitor = spMonitor.ptr_->GetHandle(spMonitor.ptr_, &hmon);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 167;
    goto LABEL_7;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &monitorScale);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 170;
    goto LABEL_7;
  }
  if ( (int)monitorScale >= 225 )
    *overrideScale = (int)(float)((float)((float)(int)monitorScale / 180.0) * 100.0);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v6;
}
