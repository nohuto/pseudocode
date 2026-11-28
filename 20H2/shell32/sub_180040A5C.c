/*
 * XREFs of sub_180040A5C @ 0x180040A5C
 * Callers:
 *     sub_180040A20 @ 0x180040A20 (sub_180040A20.c)
 * Callees:
 *     sub_180040F94 @ 0x180040F94 (sub_180040F94.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

__int64 (__fastcall **__fastcall sub_180040A5C(__int64 a1))()
{
  LPVOID *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_18058B2B8;
  *(_QWORD *)(a1 + 32) = off_18058B218;
  *(_QWORD *)(a1 + 40) = off_18058B1E8;
  *(_QWORD *)(a1 + 48) = off_18058B1C8;
  *(_QWORD *)(a1 + 56) = off_18058B1A8;
  *(_QWORD *)(a1 + 64) = off_18058B188;
  *(_QWORD *)(a1 + 72) = off_18058B168;
  *(_QWORD *)(a1 + 80) = off_18058B148;
  *(_QWORD *)(a1 + 88) = off_18058B110;
  *(_QWORD *)(a1 + 96) = off_18058B0F0;
  v2 = (LPVOID *)(a1 + 184);
  v3 = 5LL;
  do
  {
    sub_1800A75B0(*v2++);
    --v3;
  }
  while ( v3 );
  sub_180040F94(a1 + 144);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  v4 = *(void **)(a1 + 128);
  if ( v4 )
  {
    DeleteObject(v4);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  SHWeakReleaseInterface(a1 + 32, a1 + 112);
  result = off_18058B2E8;
  *(_QWORD *)a1 = off_18058B2E8;
  return result;
}
