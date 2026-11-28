/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18004D62C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x18014CE30 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18014E830 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18000BBCC (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18004D73C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IDCompositionVisual> *__fastcall LaunchExecuteCommandBase::GetSite(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::ComPtr<IDCompositionVisual> *result)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rdi
  HWND ForegroundWindow; // rax
  HMONITOR__ *v6; // rax
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<CLaunchToMonitor> launchTo; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> *v11; // [rsp+58h] [rbp+28h]
  HMONITOR__ *hMonitor; // [rsp+60h] [rbp+30h] BYREF

  v11 = result;
  result->ptr_ = 0LL;
  p_spunkSite = &this->_spunkSite;
  if ( IUnknown_ServiceExists(this->_spunkSite.ptr_, (const _GUID *)&SID_LaunchSourceViewSizePreference) >= 0
    || IUnknown_ServiceExists(p_spunkSite->ptr_, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) >= 0 )
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      result,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)p_spunkSite);
  }
  else
  {
    if ( this->m_isInvokePointSet )
    {
      v6 = MonitorFromPoint(this->m_invokePoint, 1u);
    }
    else
    {
      ForegroundWindow = GetForegroundWindow();
      v6 = MonitorFromWindow(ForegroundWindow, 1u);
    }
    hMonitor = v6;
    if ( v6 )
    {
      launchTo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchTo);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
             &launchTo.ptr_,
             &hMonitor);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x165u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v7);
        __debugbreak();
      }
      launchTo.ptr_->SetSite(
        &launchTo.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite> >,
        p_spunkSite->ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)result,
        (IImmersiveMonitor *)launchTo.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchTo);
    }
  }
  return result;
}
