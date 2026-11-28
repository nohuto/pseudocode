/*
 * XREFs of IppComputeBaseHash @ 0x1C0004004
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0003E90 (IppFindAlternateRoutesForPathAtDpc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppComputeBaseHash(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  int v4; // r8d
  int v5; // eax

  v3 = a3;
  v4 = *(_DWORD *)(a3 + a1 - 4);
  if ( a2 )
    v5 = v4 & *(_DWORD *)(v3 + a2 - 4);
  else
    v5 = v4;
  return (unsigned int)(1103515245 * v5 + 12345);
}
