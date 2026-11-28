/*
 * XREFs of sub_1804BE444 @ 0x1804BE444
 * Callers:
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1804BD5A4 @ 0x1804BD5A4 (sub_1804BD5A4.c)
 * Callees:
 *     sub_1804BD4C4 @ 0x1804BD4C4 (sub_1804BD4C4.c)
 */

void __fastcall sub_1804BE444(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    sub_1804BD4C4(a1);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
