/*
 * XREFs of ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z @ 0x18025F308
 * Callers:
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ @ 0x18025F440 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CortanaUndocking_ReplaceDecisionReadBeforeReevaluation@CortanaProactiveTelemetry@@SAXXZ @ 0x18025E65C (-CortanaUndocking_ReplaceDecisionReadBeforeReevaluation@CortanaProactiveTelemetry@@SAXXZ.c)
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025F24C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UndockCortana@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025F934 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UndockCortana@@@wil@@CAX_NW4Reportin.c)
 */

HRESULT __fastcall CortanaUndockingHelpers::IsSystemCortanaAppReplaced(
        bool *isReplaced,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  unsigned int ValueW; // eax
  wil::details::static_lazy<CortanaProactiveLogging> *v8; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int numBytes; // [rsp+50h] [rbp+8h] BYREF
  unsigned int refreshed; // [rsp+58h] [rbp+10h] BYREF
  unsigned int replaced; // [rsp+60h] [rbp+18h] BYREF

  *isReplaced = 0;
  if ( IsSearchAndCortanaSplitEnabled((bool)isReplaced, a2, a3) )
  {
    wil::Feature<__WilFeatureTraits_Feature_UndockCortana>::ReportUsageToService(v5, v4, v6);
    refreshed = 0;
    numBytes = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
               L"ReplaceCortanaCheckRefreshed",
               0x10u,
               0LL,
               &refreshed,
               &numBytes);
    if ( ValueW == 2 )
    {
      CortanaProactiveTelemetry::CortanaUndocking_ReplaceDecisionReadBeforeReevaluation(v8);
    }
    else
    {
      if ( ValueW )
      {
        v9 = 98;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 v9,
                 "internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
                 (const char *)ValueW);
      }
      if ( !refreshed )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x68u,
          "internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
          -2147418113);
        return -2147418113;
      }
    }
    replaced = 0;
    numBytes = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
               L"CortanaIsReplaced",
               0x10u,
               0LL,
               &replaced,
               &numBytes);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        v9 = 124;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 v9,
                 "internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
                 (const char *)ValueW);
      }
      if ( replaced == 1 )
        *isReplaced = 1;
    }
  }
  return 0;
}
