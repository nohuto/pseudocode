/*
 * XREFs of sub_180069400 @ 0x180069400
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_1800936BC @ 0x1800936BC (sub_1800936BC.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 *     sub_180095960 @ 0x180095960 (sub_180095960.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180069400(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 24);
  if ( v2 )
    DeleteObject(v2);
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
