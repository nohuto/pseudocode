/*
 * XREFs of PciBridgeStart @ 0x1C003FEA8
 * Callers:
 *     PciBus_Start @ 0x1C003F3B0 (PciBus_Start.c)
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 *     PciBridgeProcessStartResources @ 0x1C00407A0 (PciBridgeProcessStartResources.c)
 *     ExpressBridgeStart @ 0x1C00411DC (ExpressBridgeStart.c)
 */

__int64 __fastcall PciBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // edx
  unsigned __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rcx

  v4 = a1 + 520;
  memset((void *)(a1 + 520), 0, 0x78uLL);
  if ( !a2 || (result = PciBridgeProcessStartResources(v7, a2 + 20, *(unsigned int *)(a2 + 16), v4), (int)result >= 0) )
  {
    v9 = *(_DWORD *)(a1 + 664);
    v10 = *(_QWORD *)(a1 + 440) - *(_QWORD *)(a1 + 560);
    if ( !v10 )
    {
      v10 = *(_QWORD *)(a1 + 448) - *(_QWORD *)(a1 + 568);
      if ( !v10 )
        v10 = *(unsigned int *)(a1 + 456) - (unsigned __int64)*(unsigned int *)(a1 + 576);
    }
    if ( v10 )
      v11 = v9 & 0xFFFFFFFB;
    else
      v11 = v9 | 4;
    v12 = *(_QWORD *)(a1 + 672);
    *(_DWORD *)(a1 + 664) = v11;
    if ( !v12 )
      return 0LL;
    result = ExpressBridgeStart(v12, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
