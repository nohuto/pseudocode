/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800B0430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18004EC80 (-OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        HDEVQUERY__ *__formal,
        _DWORD *pContext,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  CInputDialExperienceManager *v4; // rcx
  __int64 (__fastcall *QueryInterface)(CInputDialExperienceManager *, bool); // rax
  _BOOL8 v6; // rdx

  if ( pActionData->Action )
  {
    if ( pActionData->Action == DevQueryResultAdd )
    {
      if ( ++*pContext == 1 )
      {
        InputDial::InputDialTraceProvider::Info(
          (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"internal\\onecoreuapshell\\private\\inc\\inputdialcommon.h",
          "na",
          0x1A0u,
          "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
          1);
        v4 = (CInputDialExperienceManager *)*((_QWORD *)pContext + 2);
        LOBYTE(v6) = 1;
        QueryInterface = (__int64 (__fastcall *)(CInputDialExperienceManager *, bool))v4->QueryInterface;
        goto LABEL_14;
      }
    }
    else if ( pActionData->Action == DevQueryResultRemove && (*pContext)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"internal\\onecoreuapshell\\private\\inc\\inputdialcommon.h",
        "na",
        0x1A7u,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        *pContext);
      v4 = (CInputDialExperienceManager *)*((_QWORD *)pContext + 2);
      QueryInterface = (__int64 (__fastcall *)(CInputDialExperienceManager *, bool))v4->QueryInterface;
LABEL_7:
      v6 = 0LL;
LABEL_14:
      QueryInterface(v4, v6);
    }
  }
  else if ( pActionData->Data.State == DevQueryStateEnumCompleted )
  {
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"internal\\onecoreuapshell\\private\\inc\\inputdialcommon.h",
      "na",
      0x1AEu,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *pContext);
    if ( !*pContext )
    {
      v4 = (CInputDialExperienceManager *)*((_QWORD *)pContext + 2);
      QueryInterface = (__int64 (__fastcall *)(CInputDialExperienceManager *, bool))v4->QueryInterface;
      if ( QueryInterface == CInputDialExperienceManager::OnPairedStateChanged )
      {
        CInputDialExperienceManager::OnPairedStateChanged(v4, 0);
        return;
      }
      goto LABEL_7;
    }
  }
}
