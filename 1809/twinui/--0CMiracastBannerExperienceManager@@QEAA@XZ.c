/*
 * XREFs of ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x1801EFF80
 * Callers:
 *     MiracastBannerExperienceManager_CreateInstance @ 0x1801F1EE0 (MiracastBannerExperienceManager_CreateInstance.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x18005B22C (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@WRL@Microsoft@@QEAA@XZ @ 0x1801EFEFC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Expe.c)
 */

CMiracastBannerExperienceManager *__fastcall CMiracastBannerExperienceManager::CMiracastBannerExperienceManager(
        CMiracastBannerExperienceManager *this)
{
  CMiracastBannerExperienceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>(this);
  *(_QWORD *)this = &CMiracastBannerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager'};
  *((_QWORD *)this + 1) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 2) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_QWORD *)this + 3) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 4) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 5) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 8) = &CMiracastBannerExperienceManager::`vftable';
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 14);
  InitializeSRWLock((PSRWLOCK)this + 15);
  *((_BYTE *)this + 128) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 35) = 56;
  *((GUID *)this + 9) = GUID_NULL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  *((_DWORD *)this + 43) = 57;
  *((GUID *)this + 11) = GUID_NULL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 65793;
  *(_QWORD *)((char *)this + 220) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0x3FE0000000000000LL;
  *((_DWORD *)this + 70) = 2;
  *((_DWORD *)this + 71) = 2;
  *((_DWORD *)this + 73) = 780;
  *((_DWORD *)this + 75) = 780;
  *((_DWORD *)this + 74) = 48;
  *((_QWORD *)this + 38) = 48LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 72) = 20;
  *((_WORD *)this + 156) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((__int64)this + 320, (__int64)this + 64, 1);
  result = this;
  *((_DWORD *)this + 95) = 18;
  return result;
}
