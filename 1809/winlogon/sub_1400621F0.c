/*
 * XREFs of sub_1400621F0 @ 0x1400621F0
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400621F0(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx

  if ( !a1 )
    return 0LL;
  v2 = 32;
  if ( a2 <= 0x20 )
    return 0LL;
  if ( *(_DWORD *)a1 != 10 )
    v2 = 40;
  if ( *(_DWORD *)(a1 + 8) + *(_DWORD *)(a1 + 12) + v2 != a2 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = a2;
  if ( v3 >= a2 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 >= v4 )
    return 0LL;
  *(_QWORD *)(a1 + 16) = v3 + a1;
  if ( v5 )
    *(_QWORD *)(a1 + 24) = v5 + a1;
  return 1LL;
}
