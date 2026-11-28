/*
 * XREFs of sub_18047C288 @ 0x18047C288
 * Callers:
 *     sub_18047C490 @ 0x18047C490 (sub_18047C490.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_18047C288(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805CABF8;
  *(_QWORD *)(a1 + 32) = &off_1805CAC08;
  --dword_1806DBCE0;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180071A98((__int64 *)(a1 + 80));
  v2 = *(LPVOID **)(a1 + 56);
  if ( v2 )
  {
    sub_180069B90(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return sub_18047C254((_QWORD *)a1);
}
