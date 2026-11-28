/*
 * XREFs of IppIsMfeSetMemoryQuotaExceeded @ 0x1C0175D5C
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsMfeSetMemoryQuotaExceeded(__int64 a1)
{
  char v1; // r9
  unsigned int v2; // r8d
  unsigned __int32 v4; // ecx
  int v5; // ett

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 40) >> 1;
  if ( *(_DWORD *)(a1 + 44) > v2 )
  {
    do
    {
      v4 = 1664525 * IppRandomValue + 1013904223;
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    return (v2 * (unsigned __int64)v4) >> 32 < *(_DWORD *)(a1 + 44) - v2;
  }
  return v1;
}
