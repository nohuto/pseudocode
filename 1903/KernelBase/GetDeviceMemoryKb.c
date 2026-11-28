/*
 * XREFs of GetDeviceMemoryKb @ 0x18000C798
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x18000A930 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDeviceMemoryKb(__int64 a1, unsigned __int64 *a2, _QWORD *a3)
{
  unsigned int v4; // r10d
  __int16 v5; // dx
  unsigned __int64 v6; // rax
  int v8; // r8d

  v4 = 1;
  if ( *(_BYTE *)(a1 + 18) == 31 && (*(_WORD *)(a1 + 19) & 0x1000) != 0 && *(_BYTE *)(a1 + 1) >= 0x54u )
  {
    *a2 = 0LL;
    *a3 = *(_QWORD *)(a1 + 76) >> 10;
  }
  else if ( *(_WORD *)(a1 + 12) == 0xFFFF || *(_BYTE *)(a1 + 1) >= 0x54u && *(_QWORD *)(a1 + 60) == -1LL )
  {
    return 0;
  }
  else
  {
    *a3 = 0LL;
    if ( *(_BYTE *)(a1 + 1) >= 0x54u )
    {
      v6 = *(_QWORD *)(a1 + 60) >> 10;
    }
    else
    {
      v5 = *(_WORD *)(a1 + 12);
      if ( v5 < 0 )
      {
        *a2 = v5 & 0x7FFF;
        return v4;
      }
      if ( *(_BYTE *)(a1 + 1) >= 0x22u && v5 == 0x7FFF && (v8 = *(_DWORD *)(a1 + 28)) != 0 )
        v6 = (unsigned int)(v8 << 10);
      else
        v6 = (unsigned __int64)(unsigned __int16)v5 << 10;
    }
    *a2 = v6;
  }
  return v4;
}
