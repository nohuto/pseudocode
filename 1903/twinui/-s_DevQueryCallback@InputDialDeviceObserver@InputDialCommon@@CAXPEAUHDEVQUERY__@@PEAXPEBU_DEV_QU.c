/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180042920
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        HDEVQUERY__ *__formal,
        _DWORD *pContext,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  __int64 v4; // rdx

  if ( pActionData->Action )
  {
    if ( pActionData->Action == DevQueryResultAdd )
    {
      if ( ++*pContext == 1 )
      {
        InputDial::InputDialTraceProvider::Info(
          "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
          "na",
          0x1A0u,
          "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
          1);
        LOBYTE(v4) = 1;
        goto LABEL_5;
      }
    }
    else if ( pActionData->Action == DevQueryResultRemove && (*pContext)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
        "na",
        0x1A7u,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        0);
LABEL_4:
      v4 = 0LL;
LABEL_5:
      (***((void (__fastcall ****)(_QWORD, __int64))pContext + 2))(*((_QWORD *)pContext + 2), v4);
    }
  }
  else if ( pActionData->Data.State == DevQueryStateEnumCompleted )
  {
    InputDial::InputDialTraceProvider::Info(
      "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
      "na",
      0x1AEu,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *pContext);
    if ( !*pContext )
      goto LABEL_4;
  }
}
