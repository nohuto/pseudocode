/*
 * XREFs of sub_1804970E0 @ 0x1804970E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_1804970E0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax

  v4 = -2147467259;
  if ( (unsigned int)sub_180497EF0() )
  {
    v5 = *(_QWORD *)(a1 + 576);
    if ( *(_DWORD *)(v5 + 144) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(v5 + 72);
    }
  }
  return v4;
}
