/*
 * XREFs of sub_18047C2F8 @ 0x18047C2F8
 * Callers:
 *     sub_18047CF40 @ 0x18047CF40 (sub_18047CF40.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_18047C1D8 @ 0x18047C1D8 (sub_18047C1D8.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047C2F8(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = off_1805CACB0;
  *(_QWORD *)(a1 + 8) = off_1805CAC20;
  --dword_1806D7428;
  LocalFree(*(HLOCAL *)(a1 + 80));
  sub_18047C910(a1);
  v2 = *(LPVOID **)(a1 + 200);
  if ( v2 )
  {
    sub_180069B90(v2);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  sub_18047C9B0(a1 + 176);
  --dword_1806D7428;
  sub_18047D720(a1 + 88);
  sub_18047D720(a1 + 120);
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  sub_18047C1D8((_QWORD *)(a1 + 120));
  return sub_18047C1D8((_QWORD *)(a1 + 88));
}
