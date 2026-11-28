/*
 * XREFs of sub_180279E80 @ 0x180279E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_180279E80(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx
  __int64 result; // rax

  v2 = *(char **)(a1 + 176);
  result = 2147500037LL;
  if ( v2 )
    return sub_1800D0680(v2, a2);
  return result;
}
