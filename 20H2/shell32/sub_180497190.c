/*
 * XREFs of sub_180497190 @ 0x180497190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_180497190(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = sub_180497EF0();
  v3 = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)(a1 + 576);
    if ( *(_DWORD *)(v4 + 144) )
      return *(unsigned int *)(v4 + 80);
  }
  return v3;
}
