/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0174E84
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0175154 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0175004 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C0175C6C (IppInsertMfeUnderLock.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  }
  return v1;
}
