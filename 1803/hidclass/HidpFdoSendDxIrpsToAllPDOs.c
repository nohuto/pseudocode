/*
 * XREFs of HidpFdoSendDxIrpsToAllPDOs @ 0x1C0013628
 * Callers:
 *     HIDSM_WaitingForPDOsToPowerOff @ 0x1C0017E10 (HIDSM_WaitingForPDOsToPowerOff.c)
 * Callees:
 *     HidpPdoRequestDIrp @ 0x1C00146F8 (HidpPdoRequestDIrp.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoSendDxIrpsToAllPDOs(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // ebx
  __int64 result; // rax

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 200);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
    return HIDSM_AddEvent((PVOID)(a1 + 632));
  }
  v4 = 4;
  if ( *(int *)(a1 + 272) > 1 )
    v4 = *(_DWORD *)(a1 + 272);
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v3 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v2++) + 32LL, v4, HidpPdoIdleOutComplete);
    while ( v2 < **(_DWORD **)(a1 + 200) );
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return HIDSM_AddEvent((PVOID)(a1 + 632));
  return result;
}
