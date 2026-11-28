/*
 * XREFs of ?get_IsApplicable@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180074510
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180073858 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_.c)
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180073E04 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardTrustThisDevice::get_IsApplicable(
        SystemSettings::DataModel::CClipboardTrustThisDevice *this,
        unsigned __int8 *a2)
{
  bool ShouldUserTrustPcBeforeUsingCloundClipboard; // al
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned __int8 v7; // cl
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    ShouldUserTrustPcBeforeUsingCloundClipboard = SystemSettings::DataModel::ShouldUserTrustPcBeforeUsingCloundClipboard(this);
    v7 = 0;
    if ( ShouldUserTrustPcBeforeUsingCloundClipboard )
    {
      wil::Feature<__WilFeatureTraits_Feature_CDPCloudClipboardMonitor>::ReportUsageToService(0LL, v4, v5);
      v7 = 1;
    }
    *a2 = v7;
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x198,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      v6);
    return 2147500037LL;
  }
  return result;
}
