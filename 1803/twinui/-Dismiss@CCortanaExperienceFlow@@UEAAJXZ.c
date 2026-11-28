/*
 * XREFs of ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ @ 0x1802F1DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1802F1E3C (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::Dismiss(CCortanaExperienceFlow *this)
{
  CCortanaExperienceFlow *v1; // rcx
  int ExperienceManager; // ebx
  struct IImmersiveLauncherCortana *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v1, &v4);
  if ( ExperienceManager >= 0 )
    ExperienceManager = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *))(*(_QWORD *)v4 + 40LL))(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return (unsigned int)ExperienceManager;
}
