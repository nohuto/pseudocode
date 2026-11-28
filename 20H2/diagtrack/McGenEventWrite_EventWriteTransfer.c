/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x180143590
 * Callers:
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801434EC (McTemplateU0zt_EventWriteTransfer.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x180169944 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x180174D90 (McTemplateU0zx_EventWriteTransfer.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x180174E38 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180183F50 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019D5F8 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1801BAE94 (McTemplateU0zztx_EventWriteTransfer.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CCD40 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801D0A04 (McTemplateU0zzq_EventWriteTransfer.c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1801D0AE0 (McTemplateU0zzqq_EventWriteTransfer.c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1801D0BC8 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x180246E7C (McTemplateU0zzzzztzzzzdz_EventWriteTransfer.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x180266ED4 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x180266FA0 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x180267098 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x180269970 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x180269A0C (McTemplateU0zqg_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x18026A840 (McTemplateU0zz_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
