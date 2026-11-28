/*
 * XREFs of EfspIsAesKeyValid @ 0x1C006227C
 * Callers:
 *     EfsSameContext @ 0x1C0289ADC (EfsSameContext.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspIsAesKeyValid(__int64 a1, _BYTE *a2)
{
  if ( a1 && (unsigned __int64)(*(_QWORD *)(a1 + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *a2 = 1;
    return 0LL;
  }
  else
  {
    *a2 = 0;
    EfspTraceLogAssert(a1, 6LL, 815LL, 3221225701LL);
    return 3221225701LL;
  }
}
