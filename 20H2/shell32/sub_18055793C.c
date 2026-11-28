/*
 * XREFs of sub_18055793C @ 0x18055793C
 * Callers:
 *     sub_180505E0C @ 0x180505E0C (sub_180505E0C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18055793C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  unsigned int v4; // ecx

  v3 = OpenStateExplicit(-6LL, a1);
  v4 = 0;
  *a2 = v3;
  if ( !v3 )
    return (unsigned int)sub_180036360();
  return v4;
}
