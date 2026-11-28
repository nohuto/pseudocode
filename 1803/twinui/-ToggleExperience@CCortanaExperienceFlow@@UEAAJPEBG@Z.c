/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x1802F2000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1802F1E3C (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  __int64 v4; // rax
  struct IImmersiveLauncherCortana *v6; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  v7 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v6);
  if ( ExperienceManager >= 0 )
  {
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v8, &v7);
    ExperienceManager = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, _QWORD))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          *(_QWORD *)(v4 + 24));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ExperienceManager;
}
