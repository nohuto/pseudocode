/*
 * XREFs of NtfsReCheckShareAccess @ 0x1C015C154
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x1C0123A00 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsCheckShareAccess @ 0x1C00D2B28 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsReCheckShareAccess(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v9; // r11d
  int v11; // r10d
  int v13; // eax
  bool v14; // zf

  v9 = *(_DWORD *)(a3 + 20);
  v11 = -1073741757;
  if ( (v9 & 0x81) != 0
    && (*(_DWORD *)(a3 + 12) & 2) != 0
    && (v9 & 0x10027) == 1
    && (a4 & 1) != 0
    && *(_DWORD *)(a7 + 216)
    && !*(_DWORD *)(a7 + 220) )
  {
    if ( a8
      && !*(_WORD *)(a7 + 248)
      && ((v13 = *(_DWORD *)(a7 + 240), v13 == 128) || !v13 && (*(_DWORD *)(a7 + 184) & 0x10) != 0) )
    {
      v14 = *(_DWORD *)(a8 + 40) == 0;
    }
    else
    {
      v14 = *(_DWORD *)(a7 + 224) == 0;
    }
    if ( v14 && *(_DWORD *)(a7 + 228) < *(_DWORD *)(a7 + 212) && a2 == 1 && *(_DWORD *)(a7 + 240) == 128 )
    {
      v11 = NtfsCheckShareAccess(v9, a4, a5, a6, a7, a8, a9 | 4u);
      if ( v11 >= 0 )
      {
        if ( a1 )
          *(_DWORD *)(a1 + 156) |= 0x800000u;
      }
    }
  }
  return (unsigned int)v11;
}
