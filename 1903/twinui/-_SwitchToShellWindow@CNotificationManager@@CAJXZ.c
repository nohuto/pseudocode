/*
 * XREFs of ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x180306A70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___::Run @ 0x180306970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_94cb9ef22c29a129bd030ea7e3d948c0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::_SwitchToShellWindow()
{
  int Instance; // eax
  unsigned int v1; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edx
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> appManagerServices; // [rsp+48h] [rbp+10h] BYREF

  appManagerServices.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManagerServices);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x17u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&appManagerServices.ptr_);
  v1 = Instance;
  if ( Instance >= 0 )
  {
    spAppManager.ptr_ = 0LL;
    ptr = appManagerServices.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
    v3 = ptr->QueryService(
           ptr,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           (void **)&spAppManager.ptr_);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v5 = CoAllowSetForegroundWindow(spAppManager.ptr_, 0LL);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xD2u,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          v5);
      v3 = spAppManager.ptr_->SwitchToShellWindow(spAppManager.ptr_);
      v1 = v3;
      if ( v3 >= 0 )
      {
        v1 = 0;
        goto LABEL_11;
      }
      v4 = 212;
    }
    else
    {
      v4 = 208;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v3);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xCBu,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManagerServices);
  return v1;
}
