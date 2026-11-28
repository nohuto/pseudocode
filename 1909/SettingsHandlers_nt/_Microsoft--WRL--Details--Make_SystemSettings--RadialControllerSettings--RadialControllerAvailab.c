/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting__::_1_::dtor$0 @ 0x1801BFE20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(*(__int64 **)(a2 + 80));
  }
  return result;
}
