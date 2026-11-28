/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800533F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800520E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKi.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
