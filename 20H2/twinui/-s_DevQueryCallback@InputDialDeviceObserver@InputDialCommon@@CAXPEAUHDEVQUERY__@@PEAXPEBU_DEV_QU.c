/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180061940
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _DWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  __int64 v4; // rdx

  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      if ( ++*a2 == 1 )
      {
        InputDial::InputDialTraceProvider::Info(
          "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
          "na",
          0x1A0u,
          "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
          1);
        LOBYTE(v4) = 1;
        goto LABEL_5;
      }
    }
    else if ( *(_DWORD *)a3 == 3 && (*a2)-- == 1 )
    {
      InputDial::InputDialTraceProvider::Info(
        "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
        "na",
        0x1A7u,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        0);
LABEL_4:
      v4 = 0LL;
LABEL_5:
      (***((void (__fastcall ****)(_QWORD, __int64))a2 + 2))(*((_QWORD *)a2 + 2), v4);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
      "na",
      0x1AEu,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *a2);
    if ( !*a2 )
      goto LABEL_4;
  }
}
