/*
 * XREFs of sub_180330460 @ 0x180330460
 * Callers:
 *     sub_18032E2A8 @ 0x18032E2A8 (sub_18032E2A8.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180330460(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BC4F0;
    sub_180006ADC((void **)lpMem + 3);
    sub_1800444F8((__int64 *)lpMem + 2);
    sub_180111ECC(lpMem);
  }
  return v2;
}
