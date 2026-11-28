/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C019229C
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C01924C0 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0192370 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C0192E4C (IppInsertMfeUnderLock.c)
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
