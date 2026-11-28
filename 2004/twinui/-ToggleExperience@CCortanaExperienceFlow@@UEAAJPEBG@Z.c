/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x180347920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x180347734 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  unsigned int v4; // r8d
  HSTRING_HEADER *v5; // rax
  struct IImmersiveLauncherCortana *v7; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0LL;
  v8 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v7);
  if ( ExperienceManager >= 0 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, &v8, v4);
    ExperienceManager = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, PVOID))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          v5[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ExperienceManager;
}
