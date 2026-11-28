/*
 * XREFs of sub_1800DEA00 @ 0x1800DEA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DEA54 @ 0x1800DEA54 (sub_1800DEA54.c)
 */

__int64 __fastcall sub_1800DEA00(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx

  *a4 = 0LL;
  v5 = 1;
  if ( (a3 & 0x20) != 0 && !(unsigned int)SHCORE_190(&unk_1806018F0) )
    return (unsigned int)sub_1800DEA54(v6, a4);
  return v5;
}
