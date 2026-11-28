/*
 * XREFs of ?get_IsApplicable@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180072270
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180071A84 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_.c)
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180071ED0 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardTrustThisDevice::get_IsApplicable(
        SystemSettings::DataModel::CClipboardTrustThisDevice *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( SystemSettings::DataModel::ShouldUserTrustPcBeforeUsingCloundClipboard(this) )
      wil::Feature<__WilFeatureTraits_Feature_CDPCloudClipboardMonitor>::ReportUsageToService(v4, v3, v5);
    *a2 = 0;
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v6);
    return 2147500037LL;
  }
  return result;
}
