/*
 * XREFs of McGenEventWrite @ 0x18004ADEC
 * Callers:
 *     McTemplateU0 @ 0x18001AC58 (McTemplateU0.c)
 *     McTemplateU0zqqd @ 0x18004AE48 (McTemplateU0zqqd.c)
 *     McTemplateU0zx @ 0x18007292C (McTemplateU0zx.c)
 *     McTemplateU0zxxqqq @ 0x1800729CC (McTemplateU0zxxqqq.c)
 *     McTemplateU0zq @ 0x18008C18C (McTemplateU0zq.c)
 *     McTemplateU0zt @ 0x180099978 (McTemplateU0zt.c)
 *     McTemplateU0zztx @ 0x1800D09B4 (McTemplateU0zztx.c)
 *     McTemplateU0qqz @ 0x1800E5340 (McTemplateU0qqz.c)
 *     McTemplateU0zzq @ 0x1800E53C4 (McTemplateU0zzq.c)
 *     McTemplateU0zzqq @ 0x1800E5498 (McTemplateU0zzqq.c)
 *     McTemplateU0zzqqq @ 0x1800E5578 (McTemplateU0zzqqq.c)
 *     McTemplateU0zqqx @ 0x18022A508 (McTemplateU0zqqx.c)
 *     McTemplateU0zqqxqqq @ 0x18022A5CC (McTemplateU0zqqxqqq.c)
 *     McTemplateU0zqqxqqtqq @ 0x18022A6BC (McTemplateU0zqqxqqtqq.c)
 *     McTemplateU0zQ4 @ 0x180232DF4 (McTemplateU0zQ4.c)
 *     McTemplateU0zqg @ 0x180232E88 (McTemplateU0zqg.c)
 *     McTemplateU0zz @ 0x180234420 (McTemplateU0zz.c)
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

  v5 = (unsigned __int16 *)qword_18037F008;
  v6 = 0;
  if ( qword_18037F008 )
  {
    *(_QWORD *)UserData = qword_18037F008;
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
