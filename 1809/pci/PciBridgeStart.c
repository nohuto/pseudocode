/*
 * XREFs of PciBridgeStart @ 0x1C0036FD8
 * Callers:
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 *     PciBridgeProcessStartResources @ 0x1C00370A8 (PciBridgeProcessStartResources.c)
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 */

__int64 __fastcall PciBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v8; // edx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx

  v4 = a1 + 520;
  memset((void *)(a1 + 520), 0, 0x78uLL);
  if ( !a2 || (result = PciBridgeProcessStartResources(a1, a2 + 20, *(unsigned int *)(a2 + 16), v4), (int)result >= 0) )
  {
    v8 = *(_DWORD *)(a1 + 664);
    v9 = *(_QWORD *)(a1 + 440) - *(_QWORD *)(a1 + 560);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 448) - *(_QWORD *)(a1 + 568);
      if ( !v9 )
        v9 = *(unsigned int *)(a1 + 456) - (unsigned __int64)*(unsigned int *)(a1 + 576);
    }
    if ( v9 )
      v10 = v8 & 0xFFFFFFFB;
    else
      v10 = v8 | 4;
    v11 = *(_QWORD *)(a1 + 672);
    *(_DWORD *)(a1 + 664) = v10;
    if ( !v11 )
      return 0LL;
    result = ExpressBridgeStart(v11, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
