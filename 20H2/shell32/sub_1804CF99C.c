/*
 * XREFs of sub_1804CF99C @ 0x1804CF99C
 * Callers:
 *     sub_1804CFA00 @ 0x1804CFA00 (sub_1804CFA00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CF99C(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = a1 - 104;
  v3 = -2147467261;
  if ( !a1 )
    v2 = 168LL;
  if ( (*(_DWORD *)v2 & 0x100) != 0 )
    return 2147500037LL;
  if ( a2 )
  {
    v5 = a1 - 88;
    if ( !a1 )
      v5 = 184LL;
    v6 = *(_QWORD *)v5;
    *a2 = v6;
    return v6 == 0 ? 0x8000FFFF : 0;
  }
  return v3;
}
