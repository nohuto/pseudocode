/*
 * XREFs of HIDSM_SendingD0IrpsToAllPDOs @ 0x1C0017AC0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013464 (HidpFdoSendD0IrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_SendingD0IrpsToAllPDOs(__int64 a1, __int64 a2)
{
  HidpFdoSendD0IrpsToAllPDOs(*(_QWORD *)(a1 + 960), a2);
  return 2013LL;
}
