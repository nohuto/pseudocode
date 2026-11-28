/*
 * XREFs of HidpFdoSendDxIrpsToAllPDOs @ 0x1C000A460
 * Callers:
 *     HIDSM_WaitingForPDOsToPowerOff @ 0x1C000AC70 (HIDSM_WaitingForPDOsToPowerOff.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpPdoRequestDIrp @ 0x1C000A2C0 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendDxIrpsToAllPDOs(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  POWER_STATE v4; // ebx

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 200);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    HIDSM_AddEvent((char *)(a1 + 632), 2018);
    return;
  }
  v4.SystemState = PowerSystemSleeping3;
  if ( *(int *)(a1 + 272) > 1 )
    v4.SystemState = *(_SYSTEM_POWER_STATE *)(a1 + 272);
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v3 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v2++) + 32LL,
        v4,
        (REQUEST_POWER_COMPLETE *)HidpPdoIdleOutComplete);
    while ( v2 < **(_DWORD **)(a1 + 200) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF) == 1 )
    goto LABEL_10;
}
