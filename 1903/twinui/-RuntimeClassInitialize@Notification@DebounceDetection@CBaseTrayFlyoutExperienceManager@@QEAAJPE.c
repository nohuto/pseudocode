/*
 * XREFs of ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAJPEAV23@@Z @ 0x180223200
 * Callers:
 *     ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PEAV23@@Details@WRL@Microsoft@@YAJPEAPEAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QEAPEAV45@@Z @ 0x1802207D4 (--$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PEAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_provider);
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
      v6 = 541;
    }
    else
    {
      v6 = 539;
    }
  }
  else
  {
    v6 = 538;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  return v5;
}
