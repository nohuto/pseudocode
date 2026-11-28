/*
 * XREFs of _lambda_27e49cb2960ff97441043291ac7d8d51_::operator() @ 0x1803DFDE8
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___ @ 0x1803DF374 (ShellPositionerManager--DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_27e49cb2960ff97441043291ac7d8d51_::operator()(
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        IImmersiveMonitor *viewArray,
        IObjectArray *a4)
{
  IShellPositionerViewHandoff *ptr; // rbx
  HRESULT PositionerForMonitor; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> oldPositioner; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> handoffContextUnk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+70h] [rbp+20h] BYREF

  v14 = -2LL;
  handoffContextUnk.ptr_ = 0LL;
  oldPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  if ( (int)ShellPositionerManager::GetPositionerForMonitor(
              (SHELL_POSITIONER_TYPE)LODWORD(oldMonitor[1].__vftable),
              newMonitor,
              &GUID_ee010e17_919a_4068_868b_675acf787303,
              (void **)&oldPositioner.ptr_) >= 0 )
  {
    ptr = oldPositioner.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
    ptr->ControlLost(ptr, a4, SHIDWORD(oldMonitor[1].__vftable), &handoffContextUnk.ptr_);
  }
  newPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           (SHELL_POSITIONER_TYPE)HIDWORD(oldMonitor[1].__vftable),
                           viewArray,
                           &GUID_ee010e17_919a_4068_868b_675acf787303,
                           (void **)&newPositioner.ptr_);
  v10 = PositionerForMonitor;
  if ( PositionerForMonitor >= 0 )
  {
    newPositioner.ptr_->ControlGained(
      newPositioner.ptr_,
      a4,
      (SHELL_POSITIONER_TYPE)oldMonitor[1].__vftable,
      handoffContextUnk.ptr_);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29Au,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerForMonitor);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldPositioner);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&handoffContextUnk);
  return v10;
}
