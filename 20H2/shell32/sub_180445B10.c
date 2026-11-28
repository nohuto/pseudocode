/*
 * XREFs of sub_180445B10 @ 0x180445B10
 * Callers:
 *     sub_180137620 @ 0x180137620 (sub_180137620.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_180445B10(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 2147746304LL;
  if ( a2 == 180071595 )
  {
    sub_1800B6DA8((_QWORD *)(a1 + 80), 0LL);
    sub_1800B6DA8((_QWORD *)(a1 + 72), 0LL);
    return 0LL;
  }
  return result;
}
