/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0167EF0
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0168114 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0167FCC (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C0168B18 (IppInsertMfeUnderLock.c)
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
