/*
 * XREFs of ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18005D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059F58 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsApplicable(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
         (__int64)this,
         (const unsigned __int8 *)this + 256) )
  {
    *a2 = 0;
  }
  return 0LL;
}
