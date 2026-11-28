/*
 * XREFs of GetDeviceVolatileMemoryKb @ 0x180002E98
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x180002A80 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDeviceVolatileMemoryKb(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // r10d
  __int16 v3; // ax
  unsigned __int64 v4; // rax
  int v6; // r9d

  if ( *(_WORD *)(a1 + 12) == 0xFFFF || *(_BYTE *)(a1 + 1) >= 0x54u && *(_QWORD *)(a1 + 60) == -1LL )
  {
    return 0;
  }
  else
  {
    *a2 = 0LL;
    v2 = 1;
    if ( *(_BYTE *)(a1 + 1) >= 0x54u )
    {
      v4 = *(_QWORD *)(a1 + 60) >> 10;
    }
    else
    {
      v3 = *(_WORD *)(a1 + 12);
      if ( v3 < 0 )
      {
        v4 = v3 & 0x7FFF;
      }
      else if ( *(_BYTE *)(a1 + 1) >= 0x22u && v3 == 0x7FFF && (v6 = *(_DWORD *)(a1 + 28)) != 0 )
      {
        v4 = (unsigned int)(v6 << 10);
      }
      else
      {
        v4 = (unsigned __int64)(unsigned __int16)v3 << 10;
      }
    }
    *a2 = v4;
  }
  return v2;
}
