/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0175C64
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0175F34 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0175DE4 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C0176A4C (IppInsertMfeUnderLock.c)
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
