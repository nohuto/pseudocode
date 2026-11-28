/*
 * XREFs of IppIsRouteDead @ 0x1C0092478
 * Callers:
 *     IppCompareRoutes @ 0x1C0092354 (IppCompareRoutes.c)
 * Callees:
 *     IppUpdateRouteDgdState @ 0x1C0150DA0 (IppUpdateRouteDgdState.c)
 */

char __fastcall IppIsRouteDead(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  unsigned __int64 v5; // rcx
  int v6; // edx
  unsigned __int32 v8; // r8d
  int v9; // ett

  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL);
  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v4 = *(_DWORD *)(a1 + 116);
  v5 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  if ( v4 == 1 && *(_BYTE *)(v2 + 17636) )
  {
    if ( (unsigned int)(v5 - *(_DWORD *)(a1 + 120)) >= *(_DWORD *)(v2 + 17644) )
      IppUpdateRouteDgdState(a1, 2, 0, 0, 0);
  }
  else if ( v4 == 2 && (unsigned int)(v5 - *(_DWORD *)(a1 + 120)) >= *(_DWORD *)(v2 + 17640) )
  {
    IppUpdateRouteDgdState(a1, 1, 0, 0, 1);
  }
  v6 = *(_DWORD *)(a1 + 116);
  if ( (*(_BYTE *)(a1 + 28) & 0x40) == 0 )
  {
    if ( !v6 )
      return 0;
    if ( v6 == 2
      && *(_DWORD *)(a1 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 17638LL) )
    {
      do
      {
        v8 = 1664525 * IppRandomValue + 1013904223;
        v9 = IppRandomValue;
      }
      while ( v9 != _InterlockedCompareExchange(&IppRandomValue, v8, IppRandomValue) );
      if ( (100 * (unsigned __int64)v8) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 17639LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
        return 0;
      }
    }
  }
  return 1;
}
