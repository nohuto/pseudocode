/*
 * XREFs of ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x1803530C4
 * Callers:
 *     ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ @ 0x180353070 (-Dismiss@CCortanaExperienceFlow@@UEAAJXZ.c)
 *     ?StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x180353220 (-StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 *     ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x1803532B0 (-ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceFlow::GetExperienceManager(
        CCortanaExperienceFlow *this,
        struct IImmersiveLauncherCortana **a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  struct IImmersiveLauncherCortana *v5; // rcx
  CCortanaExperienceFlow *v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v7 = this;
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, CCortanaExperienceFlow **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_ImmersiveLauncher,
           &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(CCortanaExperienceFlow *))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = v7;
      }
      *a2 = v5;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
