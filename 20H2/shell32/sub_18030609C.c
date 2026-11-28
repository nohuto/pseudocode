/*
 * XREFs of sub_18030609C @ 0x18030609C
 * Callers:
 *     sub_1803141F0 @ 0x1803141F0 (sub_1803141F0.c)
 * Callees:
 *     sub_180304C34 @ 0x180304C34 (sub_180304C34.c)
 *     sub_180317978 @ 0x180317978 (sub_180317978.c)
 *     sub_180317F08 @ 0x180317F08 (sub_180317F08.c)
 */

__int64 __fastcall sub_18030609C(__int64 a1)
{
  void *v2; // rcx

  sub_180317978();
  sub_180317F08(a1);
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    DeleteObject(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  sub_180304C34(a1, (HFONT *)(a1 + 40));
  return sub_180314944(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
}
