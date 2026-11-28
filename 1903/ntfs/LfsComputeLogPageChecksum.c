/*
 * XREFs of LfsComputeLogPageChecksum @ 0x1C005AE04
 * Callers:
 *     LfsFlushLfcb @ 0x1C001EC90 (LfsFlushLfcb.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EB8A0 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall LfsComputeLogPageChecksum(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 result; // rax

  memset((void *)(a2 + *(unsigned __int16 *)(a2 + 4)), 0, 2LL * *(unsigned __int16 *)(a2 + 6));
  *(_DWORD *)(*(unsigned __int16 *)(a2 + 4) + a2) = RtlComputeCrc32(0, (PUCHAR)a2, a3);
  result = *(unsigned __int16 *)(a2 + 4);
  *(_DWORD *)(result + a2 + 4) = 876827203;
  return result;
}
