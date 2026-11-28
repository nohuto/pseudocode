/*
 * XREFs of EfspAquirePFileStream @ 0x1C028B68C
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062650 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286890 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C028BC80 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C028BDF0 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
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
    EfspTraceLogAssert(a1, 6LL, 4283LL, 3221227787LL);
  }
  return v2;
}
