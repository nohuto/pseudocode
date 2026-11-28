/*
 * XREFs of GetDeviceMemoryKb @ 0x180048C38
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x180045700 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDeviceMemoryKb(__int64 a1, unsigned __int64 *a2, _QWORD *a3)
{
  unsigned int v4; // r10d
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int16 v7; // dx
  int v8; // r8d
  unsigned __int64 v9; // rax

  v4 = 1;
  if ( *(_BYTE *)(a1 + 18) == 31 && (*(_WORD *)(a1 + 19) & 0x1000) != 0 && *(_BYTE *)(a1 + 1) >= 0x54u )
  {
    *a2 = 0LL;
    *a3 = *(_QWORD *)(a1 + 76) >> 10;
    return v4;
  }
  if ( *(_WORD *)(a1 + 12) == 0xFFFF || *(_BYTE *)(a1 + 1) >= 0x54u && *(_QWORD *)(a1 + 60) == -1LL )
    return 0;
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 1) >= 0x54u )
  {
    v5 = *(_QWORD *)(a1 + 60);
    if ( v5 )
    {
      v6 = v5 >> 10;
LABEL_11:
      *a2 = v6;
      return v4;
    }
  }
  v7 = *(_WORD *)(a1 + 12);
  if ( v7 < 0 )
  {
    v6 = v7 & 0x7FFF;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a1 + 1) >= 0x22u && v7 == 0x7FFF && (v8 = *(_DWORD *)(a1 + 28)) != 0 )
    v9 = (unsigned int)(v8 << 10);
  else
    v9 = (unsigned __int64)(unsigned __int16)v7 << 10;
  *a2 = v9;
  return v4;
}
