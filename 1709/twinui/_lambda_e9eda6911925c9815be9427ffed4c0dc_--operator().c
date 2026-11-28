/*
 * XREFs of _lambda_e9eda6911925c9815be9427ffed4c0dc_::operator() @ 0x180259794
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18025C06C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e9eda6911925c9815be9427ffed4c0dc_::operator()(int **a1)
{
  __int64 v2; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HMONITOR v5; // rsi
  HRESULT v6; // eax
  unsigned int v7; // edx
  IFullScreenPositioner *ptr; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IFullScreenPositioner> fullScreenPositioner; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+68h] [rbp+28h] BYREF

  monitorManager.ptr_ = 0LL;
  v2 = *((_QWORD *)*a1 + 46);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  v3 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &monitorManager);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x355u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3);
    goto LABEL_11;
  }
  v5 = MonitorFromRect((LPCRECT)*a1 + 24, 1u);
  fullScreenPositioner.ptr_ = 0LL;
  v6 = monitorManager.ptr_->QueryService(
         monitorManager.ptr_,
         v5,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         (void **)&fullScreenPositioner);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 859;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6);
    goto LABEL_9;
  }
  v6 = fullScreenPositioner.ptr_->HasFullScreenViewVisible(fullScreenPositioner.ptr_, a1[1]);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 860;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  ptr = fullScreenPositioner.ptr_;
  if ( fullScreenPositioner.ptr_ )
  {
    fullScreenPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v4;
}
