/*
 * XREFs of ?ShowNotification@CDevicesFlowExperienceManager@@UEAAJPEBG0W4DevicesFlowNotificationType@@PEAUIUnknown@@@Z @ 0x180243AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::ShowNotification(
        CDevicesFlowExperienceManager *this,
        const wchar_t *notificationTitle,
        const wchar_t *notificationMessage,
        DevicesFlowNotificationType notificationType,
        IUnknown *arguments)
{
  int Instance; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IDevicesFlowNotification> devicesFlowNotification; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v13 = -2LL;
  devicesFlowNotification.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&devicesFlowNotification);
  Instance = CoCreateInstance(
               &GUID_95b01d73_a5fa_4da1_91c4_935f1ab7763e,
               0LL,
               3u,
               &GUID_0f0a074d_1c9c_4668_b20f_c90f8818672f,
               (LPVOID *)&devicesFlowNotification.ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    Instance = devicesFlowNotification.ptr_->Show(
                 devicesFlowNotification.ptr_,
                 notificationTitle,
                 notificationMessage,
                 notificationType,
                 arguments);
    v9 = Instance;
    if ( Instance >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 368;
  }
  else
  {
    v10 = 367;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&devicesFlowNotification);
  return v9;
}
