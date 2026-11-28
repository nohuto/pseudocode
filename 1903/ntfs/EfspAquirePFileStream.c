/*
 * XREFs of EfspAquirePFileStream @ 0x1C025FA14
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C005D788 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0260000 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C0260170 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 >= 0x5Au )
  {
    *a2 = a1 + 8;
  }
  else
  {
    v2 = -1073739509;
    EfspTraceLogAssert(a1, 6LL, 4279LL, 3221227787LL);
  }
  return v2;
}
