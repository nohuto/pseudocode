/*
 * XREFs of LfsIncrementFailedFlushCount @ 0x1C02839A8
 * Callers:
 *     LfsFlushLfcb @ 0x1C001E740 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C014998C (LfsWriteRestartArea.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall LfsIncrementFailedFlushCount(__int64 a1, NTSTATUS a2)
{
  BOOLEAN result; // al

  result = FsRtlIsTotalDeviceFailure(a2);
  if ( result && (*(_DWORD *)(a1 + 600) || a2 != -1073741435 && a2 != -1073741643) )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 560));
  return result;
}
