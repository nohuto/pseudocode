/*
 * XREFs of ?get_IsApplicable@CCloudClipboardDescription@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180074840
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180073858 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardDescription::get_IsApplicable(
        SystemSettings::DataModel::CCloudClipboardDescription *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  try
  {
    wil::Feature<__WilFeatureTraits_Feature_CDPCloudClipboardMonitor>::ReportUsageToService(
      (__int64)this,
      (__int64)a2,
      a3);
    *a2 = 1;
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x159,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v4);
    return 2147500037LL;
  }
  return result;
}
