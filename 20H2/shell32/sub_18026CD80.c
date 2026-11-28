/*
 * XREFs of sub_18026CD80 @ 0x18026CD80
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1801B3BAC @ 0x1801B3BAC (sub_1801B3BAC.c)
 *     sub_18026D2D8 @ 0x18026D2D8 (sub_18026D2D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026CD80(_QWORD *a1)
{
  void **v2; // rcx
  unsigned int *v3; // rcx
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rsi
  LPVOID *v7; // rcx
  LPVOID *v8; // rcx
  LPVOID *v9; // rcx

  *a1 = off_180591318;
  v2 = (void **)a1[7];
  if ( v2 )
    sub_1801B3BAC(v2);
  sub_18001DEC0(a1 + 10);
  v3 = (unsigned int *)a1[5];
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0LL;
  result = sub_1800A0920((__int64)v3, 0);
  v6 = result;
  if ( (int)v4 > 0 )
  {
    do
    {
      result = sub_18026D2D8(v6, 0LL);
      v6 += 24LL;
      --v4;
    }
    while ( v4 );
  }
  v7 = (LPVOID *)a1[5];
  if ( v7 )
  {
    result = sub_180069B90(v7);
    a1[5] = 0LL;
  }
  v8 = (LPVOID *)a1[3];
  if ( v8 )
  {
    result = sub_180069B90(v8);
    a1[3] = 0LL;
  }
  v9 = (LPVOID *)a1[1];
  if ( v9 )
  {
    result = sub_180069B90(v9);
    a1[1] = 0LL;
  }
  return result;
}
