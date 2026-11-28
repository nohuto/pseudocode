/*
 * XREFs of PciGetInterruptRequirement @ 0x1C004E570
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001428 (NullResourceRequirement.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C004E7D8 (PciValidateMsiXMemorySpaceStructures.c)
 */

__int64 __fastcall PciGetInterruptRequirement(__int64 a1, __int64 a2)
{
  bool v3; // zf
  _DWORD *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  int v9; // edx
  int v10; // edx
  _DWORD *v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v3 = *(_BYTE *)(a1 + 41) == 1;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v14 = 0;
  if ( v3 && *(_BYTE *)(a1 + 42) == 1 && (*(_BYTE *)(a1 + 43) & 5) != 5 )
  {
    NullResourceRequirement((_WORD *)a2);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 49) )
  {
    *(_WORD *)(a2 + 1) = 770;
    *(_BYTE *)a2 = 0;
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = -1;
    v5 = *(_DWORD **)(a1 + 184);
    if ( v5 && ((*v5 - 4) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a2 + 16) = -65536;
      *(_WORD *)(a2 + 4) = 4;
      *(_DWORD *)(a2 + 20) = 0;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  else
  {
    NullResourceRequirement((_WORD *)a2);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 144LL);
  if ( ((!v6 || (*(_DWORD *)(v6 + 920) & 0x10) == 0) && (*(_DWORD *)(a1 + 1384) & 0x4000LL) == 0
     || v6 && (*(_DWORD *)(v6 + 920) & 0x20) != 0
     || (*(_DWORD *)(a1 + 1384) & 0x8000LL) != 0)
    && !*(_BYTE *)(a1 + 53) )
  {
    if ( *(_BYTE *)(a1 + 57) && (unsigned __int8)PciValidateMsiXMemorySpaceStructures(a1) )
    {
      PciReadDeviceConfig(a1, (char *)&v13 + 2, *(unsigned __int8 *)(a1 + 57) + 2, 2u);
      v9 = WORD1(v13) & 0x7FF;
      *(_DWORD *)(a2 + 32) = 3;
      v10 = v9 + 1;
      *(_DWORD *)(a2 + 36) = v10;
      if ( (*(_QWORD *)(a1 + 1408) & 0x800000000000LL) != 0 )
        *(_DWORD *)(a2 + 36) = v10 & 0xFFFFFFFE;
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v11 = *(_DWORD **)(a1 + 184);
      if ( v11 && ((*v11 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_11;
    }
    else if ( *(_BYTE *)(a1 + 56) )
    {
      *(_DWORD *)(a2 + 32) = 2;
      PciReadDeviceConfig(a1, (char *)v12 + 2, *(unsigned __int8 *)(a1 + 56) + 2, 2u);
      *(_DWORD *)(a2 + 36) = 1 << ((WORD1(v12[0]) >> 1) & 7);
      *(_WORD *)(a2 + 41) = 258;
      *(_BYTE *)(a2 + 40) = 1;
      *(_WORD *)(a2 + 44) = 3;
      *(_DWORD *)(a2 + 48) = -2;
      *(_DWORD *)(a2 + 52) = -2;
      v7 = *(_DWORD **)(a1 + 184);
      if ( v7 )
      {
        if ( ((*v7 - 4) & 0xFFFFFFFD) == 0 )
        {
LABEL_11:
          *(_WORD *)(a2 + 44) = 7;
          *(_QWORD *)(a2 + 64) = 0LL;
          *(_DWORD *)(a2 + 60) = 0;
          *(_DWORD *)(a2 + 56) = -65536;
        }
      }
    }
  }
  return 0LL;
}
