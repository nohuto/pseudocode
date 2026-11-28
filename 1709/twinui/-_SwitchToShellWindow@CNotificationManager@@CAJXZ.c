/*
 * XREFs of ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x18033BF08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___::Run @ 0x1800F8970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6f22f074a46f1268851d4191359c6d6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManagerServices);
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
          0xD8u,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          v5);
      v3 = spAppManager.ptr_->SwitchToShellWindow(spAppManager.ptr_);
      v1 = v3;
      if ( v3 >= 0 )
      {
        v1 = 0;
        goto LABEL_11;
      }
      v4 = 218;
    }
    else
    {
      v4 = 214;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v3);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD1u,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appManagerServices);
  return v1;
}
