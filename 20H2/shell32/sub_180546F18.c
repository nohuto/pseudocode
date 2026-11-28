/*
 * XREFs of sub_180546F18 @ 0x180546F18
 * Callers:
 *     sub_180546F70 @ 0x180546F70 (sub_180546F70.c)
 *     sub_18054B08F @ 0x18054B08F (sub_18054B08F.c)
 *     sub_18054B140 @ 0x18054B140 (sub_18054B140.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180552FB0 @ 0x180552FB0 (sub_180552FB0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

HRESULT __fastcall sub_180546F18(__int64 a1)
{
  HRESULT result; // eax
  void *v3; // rcx

  *(_QWORD *)a1 = off_18059AEE0;
  *(_QWORD *)(a1 + 8) = off_18059AEB8;
  result = sub_1800A6FD0((volatile __int64 *)(a1 + 24), 0LL);
  v3 = *(void **)(a1 + 104);
  if ( v3 )
    return CloseThemeData(v3);
  return result;
}
