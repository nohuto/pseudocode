/*
 * XREFs of ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004B2B4 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004ADA8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004BD20 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x18004BF60 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004C3B0 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004CDA0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007AC10 (-ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForActivation(
        ShellPositionerManager *this,
        PositionerPriority *priority,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        IUnknown *unknownPropertySet)
{
  int Service; // eax
  unsigned int v9; // ebx
  SHELL_POSITIONER_TYPE i; // ebx
  HRESULT (__fastcall *GetPositioner)(IPerMonitorShellPositionerManager *, SHELL_POSITIONER_TYPE, const _GUID *, void **); // rax
  int v12; // eax
  int (__fastcall *GetMarshalSizeMax)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE); // rax
  int v14; // eax
  bool v15; // zf
  int (__fastcall *ShouldHandleActivation)(IShellPositionerViewHandoff *, IApplicationView *, IUnknown *); // rax
  int v17; // eax
  IShellPositionerViewHandoff *ptr; // rcx
  IPerMonitorShellPositionerManager *v19; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> positioner; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  v23 = -2LL;
  perMonitorShellPositionerManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              monitor,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&perMonitorShellPositionerManager.ptr_);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x358u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Service);
  }
  else
  {
    for ( i = SPT_DESKTOP; (unsigned int)i < SPT_COUNT; ++i )
    {
      if ( (unsigned int)i > SPT_TABLET )
      {
        positioner.ptr_ = 0LL;
        GetPositioner = perMonitorShellPositionerManager.ptr_->GetPositioner;
        if ( (char *)GetPositioner == (char *)PerMonitorShellPositionerManager::GetPositioner )
          v12 = PerMonitorShellPositionerManager::GetPositioner(
                  (PerMonitorShellPositionerManager *)perMonitorShellPositionerManager.ptr_,
                  i,
                  &GUID_ee010e17_919a_4068_868b_675acf787303,
                  (void **)&positioner.ptr_);
        else
          v12 = GetPositioner(
                  perMonitorShellPositionerManager.ptr_,
                  i,
                  &GUID_ee010e17_919a_4068_868b_675acf787303,
                  (void **)&positioner.ptr_);
        if ( v12 >= 0 )
        {
          GetMarshalSizeMax = (int (__fastcall *)(IShellPositionerPriority *, SHELL_POSITIONER_TYPE))priority->GetMarshalSizeMax;
          if ( (char *)GetMarshalSizeMax == (char *)PositionerPriority::ContainsPositioner )
            v14 = PositionerPriority::ContainsPositioner(priority, i);
          else
            v14 = GetMarshalSizeMax((IShellPositionerPriority *)priority, i);
          v15 = v14 == 0;
          ShouldHandleActivation = positioner.ptr_->ShouldHandleActivation;
          if ( v15 )
          {
            if ( (char *)ShouldHandleActivation == (char *)SurfaceHubPositioner::ShouldHandleActivation )
            {
              v17 = SurfaceHubPositioner::ShouldHandleActivation(
                      (SurfaceHubPositioner *)positioner.ptr_,
                      view,
                      unknownPropertySet);
            }
            else if ( (char *)ShouldHandleActivation == (char *)FullScreenPositioner::ShouldHandleActivation )
            {
              v17 = FullScreenPositioner::ShouldHandleActivation(
                      (FullScreenPositioner *)positioner.ptr_,
                      view,
                      unknownPropertySet);
            }
            else if ( (char *)ShouldHandleActivation == (char *)CompactOverlayPositioner::ShouldHandleActivation )
            {
              v17 = CompactOverlayPositioner::ShouldHandleActivation(
                      (CompactOverlayPositioner *)positioner.ptr_,
                      view,
                      unknownPropertySet);
            }
            else
            {
              v17 = ShouldHandleActivation(positioner.ptr_, view, unknownPropertySet);
            }
            if ( v17 )
              ((void (__fastcall *)(PositionerPriority *, _QWORD))priority->MarshalInterface)(priority, (unsigned int)i);
          }
          else if ( !ShouldHandleActivation(positioner.ptr_, view, unknownPropertySet) )
          {
            ((void (__fastcall *)(PositionerPriority *, _QWORD))priority->UnmarshalInterface)(priority, (unsigned int)i);
          }
        }
        ptr = positioner.ptr_;
        if ( positioner.ptr_ )
        {
          positioner.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
    }
    ShellPositionerManager::PersistPositionerPriority(this, view);
    v9 = 0;
  }
  v19 = perMonitorShellPositionerManager.ptr_;
  if ( perMonitorShellPositionerManager.ptr_ )
  {
    perMonitorShellPositionerManager.ptr_ = 0LL;
    v19->Release(v19);
  }
  return v9;
}
