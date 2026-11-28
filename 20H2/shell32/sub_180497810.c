/*
 * XREFs of sub_180497810 @ 0x180497810
 * Callers:
 *     sub_180497880 @ 0x180497880 (sub_180497880.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_180497810(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8

  v3 = 0;
  *a2 = 0;
  if ( (unsigned int)sub_180497EF0() )
  {
    v7 = *(_QWORD *)(a1 + 576);
    if ( *(_DWORD *)(v7 + 144) )
      LOBYTE(v3) = (int)sub_180055790(a2, a3, v7 + 4) >= 0;
  }
  return v3;
}
