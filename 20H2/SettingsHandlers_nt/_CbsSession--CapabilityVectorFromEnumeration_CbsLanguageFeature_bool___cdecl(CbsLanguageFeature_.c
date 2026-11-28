/*
 * XREFs of _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::catch$10 @ 0x18024C601
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180026B68 (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D0678 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  GetCapabilityNameLanguagePair((_QWORD *)(a2 + 96), (__int64 *)(a2 + 48));
  SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo((void **)(a2 + 96));
  return &loc_1800D4BB6;
}
