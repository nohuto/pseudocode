/*
 * XREFs of sub_180547C20 @ 0x180547C20
 * Callers:
 *     sub_1800ADD00 @ 0x1800ADD00 (sub_1800ADD00.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_180544B80 @ 0x180544B80 (sub_180544B80.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall sub_180547C20(__int64 a1, __int64 a2, int a3, WPARAM a4, int a5)
{
  LONG_PTR v7; // rdi
  LPVOID v8; // r8
  IUnknown *v9; // rbx
  int v10; // eax

  if ( a3 != 61 || a5 != -4 )
    return 0LL;
  v7 = 0LL;
  v8 = sub_180040F50(0x88uLL);
  if ( v8 )
    v9 = (IUnknown *)sub_180544298(
                       (__int64)v8,
                       (*(_QWORD *)(a1 + 40) + 104LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 40) >> 64));
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_1805446D8((__int64)v9);
    v7 = v10;
    if ( v10 >= 0 )
      v7 = LresultFromObject(&stru_1805FAF58, a4, v9);
    sub_180544B80(v9);
  }
  return v7;
}
