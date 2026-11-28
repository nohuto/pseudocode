/*
 * XREFs of sub_1800A0090 @ 0x1800A0090
 * Callers:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     sub_18011DF30 @ 0x18011DF30 (sub_18011DF30.c)
 *     sub_18012161C @ 0x18012161C (sub_18012161C.c)
 *     sub_180121710 @ 0x180121710 (sub_180121710.c)
 *     sub_180283CF8 @ 0x180283CF8 (sub_180283CF8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A0090(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx

  v2 = a2 | 7;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return 0x7FFFFFFFFFFFFFFELL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 >> 1;
  if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    return 0x7FFFFFFFFFFFFFFELL;
  if ( v2 < v4 + v3 )
    return v4 + v3;
  return v2;
}
