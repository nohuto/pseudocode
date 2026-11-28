/*
 * XREFs of EfspAquirePFileStream @ 0x1C0254ADC
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02550E8 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C0255270 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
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
    EfspTraceLogAssert(a1, 6LL, 4235LL, 3221227787LL);
  }
  return v2;
}
