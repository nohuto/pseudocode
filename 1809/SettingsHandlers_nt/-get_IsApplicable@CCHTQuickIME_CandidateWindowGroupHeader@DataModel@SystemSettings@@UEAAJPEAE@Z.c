/*
 * XREFs of ?get_IsApplicable@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800534F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800485DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::get_IsApplicable(
        SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  *a2 = 0;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_GenericInputProcessor>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  return 0LL;
}
