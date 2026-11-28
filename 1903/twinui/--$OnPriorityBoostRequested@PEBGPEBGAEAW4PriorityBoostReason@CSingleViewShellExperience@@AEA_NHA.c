/*
 * XREFs of ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x180225208
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180226344 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        const wchar_t **aumid,
        const wchar_t **experienceId,
        CSingleViewShellExperience::PriorityBoostReason *boostReason,
        bool *isCurrentlyBoostedForLaunch,
        int *currentLaunchBoostRequestCount,
        bool *isCurrentlyBoostedForShow)
{
  SingleViewExperienceLogging *v10; // rax
  int v11; // ecx
  int v12; // ecx
  const _TlgProvider_t *v13; // r10
  int v14; // [rsp+30h] [rbp-69h] BYREF
  int v15; // [rsp+34h] [rbp-65h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-59h] BYREF

  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          (wil::details::static_lazy<SingleViewExperienceLogging> *)aumid,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v10->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *aumid);
      TlgCreateWsz(&_TlgData[3], *experienceId);
      v11 = *boostReason;
      _TlgData[4].Ptr = (unsigned __int64)&v14;
      v14 = v11;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      _TlgData[5].Ptr = (unsigned __int64)isCurrentlyBoostedForLaunch;
      v12 = *currentLaunchBoostRequestCount;
      _TlgData[6].Ptr = (unsigned __int64)&v15;
      _TlgData[7].Ptr = (unsigned __int64)isCurrentlyBoostedForShow;
      *(_QWORD *)&_TlgData[5].Size = 1LL;
      v15 = v12;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      *(_QWORD *)&_TlgData[7].Size = 1LL;
      TlgWrite(v13, (char *)&TlgEvent_297._TlgChannel, 0LL, 0LL, 8u, _TlgData);
    }
  }
}
