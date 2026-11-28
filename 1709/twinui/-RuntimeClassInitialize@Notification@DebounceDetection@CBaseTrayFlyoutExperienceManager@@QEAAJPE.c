/*
 * XREFs of ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAJPEAV23@@Z @ 0x18025BC08
 * Callers:
 *     ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PEAV23@@Details@WRL@Microsoft@@YAJPEAPEAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QEAPEAV45@@Z @ 0x1802590B0 (--$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PEAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::RuntimeClassInitialize(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this,
        CBaseTrayFlyoutExperienceManager::DebounceDetection *debounceDetection)
{
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  IServiceProvider *ptr; // rbx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+60h] [rbp+18h] BYREF

  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_provider);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_ImmersiveRawInputProvider,
                 &GUID_c1235996_b084_4af2_8663_28f19352097e,
                 (void **)&this->_provider.ptr_);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      Instance = this->_provider.ptr_->RegisterForRawInput(this->_provider.ptr_, this, RIT_MOUSE, &this->_cookie);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        this->_debounceDetection = debounceDetection;
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 532;
    }
    else
    {
      v6 = 530;
    }
  }
  else
  {
    v6 = 529;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  return v5;
}
