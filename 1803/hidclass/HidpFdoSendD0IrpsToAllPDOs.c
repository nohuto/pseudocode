/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013464
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x1C0017AC0 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpPdoRequestDIrp @ 0x1C00146F8 (HidpPdoRequestDIrp.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoSendD0IrpsToAllPDOs(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  unsigned int v4; // edi
  __int64 result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      10,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  v3 = *(_DWORD **)(a1 + 200);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    LOBYTE(a2) = 1;
    HidpFdoUpdatePdosInStableState(a1, a2);
    result = HIDSM_AddEvent((PVOID)(a1 + 632));
    goto LABEL_11;
  }
  v4 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v3 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v4++) + 32LL, 1LL, HidpPdoPowerUpPoCompletion);
    while ( v4 < **(_DWORD **)(a1 + 200) );
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    goto LABEL_10;
LABEL_11:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             a2,
             9,
             11,
             (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  return result;
}
