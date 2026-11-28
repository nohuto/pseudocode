/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x180372EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x180372CC4 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  unsigned int v4; // r8d
  __int64 v5; // rax
  struct IImmersiveLauncherCortana *v7; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0LL;
  v8 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v7);
  if ( ExperienceManager >= 0 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, &v8, v4);
    ExperienceManager = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, _QWORD))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          *(_QWORD *)(v5 + 24));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ExperienceManager;
}
