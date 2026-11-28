/*
 * XREFs of ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z @ 0x18025E0F8
 * Callers:
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ @ 0x18025E230 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CortanaUndocking_ReplaceDecisionReadBeforeReevaluation@CortanaProactiveTelemetry@@SAXXZ @ 0x18025D44C (-CortanaUndocking_ReplaceDecisionReadBeforeReevaluation@CortanaProactiveTelemetry@@SAXXZ.c)
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025E03C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UndockCortana@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025E724 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UndockCortana@@@wil@@CAX_NW4Reportin.c)
 */

__int64 __fastcall CortanaUndockingHelpers::IsSystemCortanaAppReplaced(CortanaUndockingHelpers *this, bool *a2)
{
  unsigned __int32 ValueW; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  *(_BYTE *)this = 0;
  if ( IsSearchAndCortanaSplitEnabled((__int64)this, (__int64)a2) )
  {
    wil::Feature<__WilFeatureTraits_Feature_UndockCortana>::ReportUsageToService();
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
               L"ReplaceCortanaCheckRefreshed",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    if ( ValueW == 2 )
    {
      CortanaProactiveTelemetry::CortanaUndocking_ReplaceDecisionReadBeforeReevaluation(v4);
    }
    else
    {
      if ( ValueW )
      {
        v5 = 98LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v5,
                 (__int64)"internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
                 (const char *)ValueW);
      }
      if ( !pvData )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68,
          (__int64)"internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
    }
    v10 = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
               L"CortanaIsReplaced",
               0x10u,
               0LL,
               &v10,
               &pcbData);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        v5 = 124LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v5,
                 (__int64)"internal\\shellcommondesktopbase\\inc\\cortana\\cortanaundocking.h",
                 (const char *)ValueW);
      }
      if ( v10 == 1 )
        *(_BYTE *)this = 1;
    }
  }
  return 0LL;
}
