/*
 * XREFs of sub_1805060B0 @ 0x1805060B0
 * Callers:
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180506EE8 @ 0x180506EE8 (sub_180506EE8.c)
 *     sub_180507730 @ 0x180507730 (sub_180507730.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_180563760 @ 0x180563760 (sub_180563760.c)
 */

__int64 __fastcall sub_1805060B0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14[9]; // [rsp+30h] [rbp-48h] BYREF

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  if ( !(_DWORD)v5 )
  {
    *(_DWORD *)(a1 + 16) = 1;
    CoTaskMemFree(*(LPVOID *)a1);
    do
      ++v3;
    while ( a3[v3] );
    return sub_180062A10(v9, v8, a3, v3, v13, (char **)a1);
  }
  result = sub_180563760(a2, 0, (__int64)v14);
  if ( (int)result < 0 )
    return result;
  v12 = LODWORD(v14[0]);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !is_mul_ok(v12, 1uLL) )
    return 2147942934LL;
  result = sub_1800A6F0C(v11, 1, v12, (void **)(a1 + 8));
  if ( (int)result >= 0 )
  {
    result = sub_180563760(a2, v12, a1 + 16);
    if ( (int)result >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)a1);
      do
        ++v3;
      while ( a3[v3] );
      return sub_180062A10(v9, v8, a3, v3, v13, (char **)a1);
    }
  }
  return result;
}
