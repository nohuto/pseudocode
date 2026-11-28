/*
 * XREFs of McGenEventWrite @ 0x180040A1C
 * Callers:
 *     McTemplateU0zqqd @ 0x180040A78 (McTemplateU0zqqd.c)
 *     McTemplateU0zx @ 0x180068A0C (McTemplateU0zx.c)
 *     McTemplateU0zxxqqq @ 0x180068AAC (McTemplateU0zxxqqq.c)
 *     McTemplateU0zq @ 0x18008119C (McTemplateU0zq.c)
 *     McTemplateU0zt @ 0x18008E998 (McTemplateU0zt.c)
 *     McTemplateU0zztx @ 0x1800C9494 (McTemplateU0zztx.c)
 *     McTemplateU0qqz @ 0x1800DDE50 (McTemplateU0qqz.c)
 *     McTemplateU0zzq @ 0x1800DDED4 (McTemplateU0zzq.c)
 *     McTemplateU0zzqq @ 0x1800DDFA8 (McTemplateU0zzqq.c)
 *     McTemplateU0zzqqq @ 0x1800DE088 (McTemplateU0zzqqq.c)
 *     McTemplateU0zqqx @ 0x180225648 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x18022570C (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x1802257FC (McTemplateU0zqqxqqtqq.c)
 *     McTemplateU0zQ4 @ 0x18022DF34 (McTemplateU0zQ4.c)
 *     McTemplateU0zqg @ 0x18022DFC8 (McTemplateU0zqg.c)
 *     McTemplateU0zz @ 0x18022F630 (McTemplateU0zz.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_18037A008;
  v6 = 0;
  if ( qword_18037A008 )
  {
    *(_QWORD *)UserData = qword_18037A008;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(Microsoft_Windows_UniversalTelemetryClient_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
