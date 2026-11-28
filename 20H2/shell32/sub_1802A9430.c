/*
 * XREFs of sub_1802A9430 @ 0x1802A9430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A9554 @ 0x1802A9554 (sub_1802A9554.c)
 */

__int64 __fastcall sub_1802A9430(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx

  v2 = *a2 - 0x4EA3680C4F74D1CFLL;
  if ( *a2 == 0x4EA3680C4F74D1CFLL )
    v2 = a2[1] - 0x3CDA9267DA4B2080LL;
  v3 = 0;
  if ( v2 && (*(_DWORD *)(a1 + 72) == -1 || !(unsigned __int8)sub_1802A9554(a2)) )
    return (unsigned int)-2147467259;
  return v3;
}
