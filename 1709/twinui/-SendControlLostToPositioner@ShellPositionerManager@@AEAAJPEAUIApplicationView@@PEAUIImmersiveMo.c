/*
 * XREFs of ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1803E098C
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x1803E049C (-CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::SendControlLostToPositioner(
        ShellPositionerManager *this,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType,
        IUnknown **handoffContextUnk)
{
  HRESULT PositionerForMonitor; // eax
  unsigned int v10; // ebx
  ShellPositionerManager *v11; // rcx
  HRESULT ViewArrayForView; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> oldPositioner; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> viewArray; // [rsp+50h] [rbp+8h] BYREF

  viewArray.ptr_ = (IObjectArray *)this;
  v15 = -2LL;
  oldPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           oldPositionerType,
                           monitor,
                           &GUID_ee010e17_919a_4068_868b_675acf787303,
                           (void **)&oldPositioner.ptr_);
  v10 = PositionerForMonitor;
  if ( PositionerForMonitor >= 0 )
  {
    viewArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
    ViewArrayForView = ShellPositionerManager::CreateViewArrayForView(v11, view, &viewArray.ptr_);
    v10 = ViewArrayForView;
    if ( ViewArrayForView >= 0 )
    {
      oldPositioner.ptr_->ControlLost(oldPositioner.ptr_, viewArray.ptr_, newPositionerType, handoffContextUnk);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x263u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        ViewArrayForView);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&viewArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x260u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerForMonitor);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  return v10;
}
