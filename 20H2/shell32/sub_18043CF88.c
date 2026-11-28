/*
 * XREFs of sub_18043CF88 @ 0x18043CF88
 * Callers:
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18020F724 @ 0x18020F724 (sub_18020F724.c)
 *     sub_18043CE2C @ 0x18043CE2C (sub_18043CE2C.c)
 */

__int64 __fastcall sub_18043CF88(__int64 a1)
{
  int v2; // esi

  v2 = -2147024882;
  if ( *(_DWORD *)(a1 + 440) )
  {
    v2 = sub_18020F724(a1 + 392, (__int64 *)(a1 + 424));
    if ( v2 >= 0 )
    {
      memset((void *)(a1 + 24), 0, 0xA0uLL);
      *(_QWORD *)(a1 + 28) = *(_QWORD *)a1;
      *(_QWORD *)(a1 + 36) = hInstance;
      *(_DWORD *)(a1 + 24) = 160;
      *(_DWORD *)(a1 + 44) = 7176;
      *(_DWORD *)(a1 + 48) = 8;
      *(_DWORD *)(a1 + 96) = 2;
      *(_QWORD *)(a1 + 52) = 49890LL;
      *(_QWORD *)(a1 + 68) = 49891LL;
      *(_QWORD *)(a1 + 164) = sub_18043D290;
      *(_QWORD *)(a1 + 172) = a1;
      sub_18043CE2C(a1);
    }
  }
  return (unsigned int)v2;
}
