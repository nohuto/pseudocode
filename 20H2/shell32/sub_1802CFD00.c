/*
 * XREFs of sub_1802CFD00 @ 0x1802CFD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 *     sub_1802CF170 @ 0x1802CF170 (sub_1802CF170.c)
 *     sub_1802D0BC4 @ 0x1802D0BC4 (sub_1802D0BC4.c)
 */

__int64 __fastcall sub_1802CFD00(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8

  v1 = a1 - 16;
  v4 = sub_18000CE30(a1 - 16);
  if ( v4 >= 0 )
  {
    v4 = sub_1802D0BC4(v3, v2, v5 + 128);
    if ( v4 >= 0 )
      sub_1802CF170(v1);
  }
  return (unsigned int)v4;
}
