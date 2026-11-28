/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x1C001C434
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x1C001E360 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAF0 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     HidpPdoRequestDIrp @ 0x1C001CFC4 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendD0IrpsToAllPDOs(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  v2 = *(_DWORD **)(a1 + 272);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 464), 0);
LABEL_11:
    HidpFdoUpdatePdosInStableState(a1, 1);
    HIDSM_AddEvent((char *)(a1 + 704), 2038);
    goto LABEL_12;
  }
  v3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 464), *v2 + 1);
  if ( **(_DWORD **)(a1 + 272) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v3++) + 32LL, 1LL, HidpPdoPowerUpPoCompletion);
    while ( v3 < **(_DWORD **)(a1 + 272) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
    goto LABEL_11;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        11,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
}
