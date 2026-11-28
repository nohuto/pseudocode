/*
 * XREFs of PciValidateMsiXMemorySpaceStructures @ 0x1C0052FE8
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C0052D9C (PciGetInterruptRequirement.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 */

char __fastcall PciValidateMsiXMemorySpaceStructures(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // edi
  unsigned int v4; // r10d
  __int64 v5; // r11
  __int64 v6; // r9
  unsigned int v7; // esi
  unsigned int v8; // r8d
  unsigned int v9; // ebp
  unsigned int v10; // edx
  int v11; // eax
  bool v12; // cf
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 57);
  v14 = 0LL;
  v15 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, v1, 0xCu);
  v3 = BYTE4(v14) & 7;
  v4 = v15 & 7;
  if ( v3 < 6 && v4 < 6 )
  {
    v5 = 32LL * (BYTE4(v14) & 7);
    v6 = 32LL * (v15 & 7);
    if ( ((*(_BYTE *)(v5 + a1 + 489) - 3) & 0xFB) == 0
      && ((*(_BYTE *)(v6 + a1 + 489) - 3) & 0xFB) == 0
      && *(char *)(v5 + a1 + 492) < 0
      && *(char *)(v6 + a1 + 492) < 0 )
    {
      v7 = ((WORD1(v14) & 0x7FF) + 1) & 0xFFFFFFFE;
      if ( (*(_QWORD *)(a1 + 1424) & 0x800000000000LL) == 0 )
        v7 = (WORD1(v14) & 0x7FF) + 1;
      v8 = HIDWORD(v14) & 0xFFFFFFF8;
      v9 = (HIDWORD(v14) & 0xFFFFFFF8) + 16 * v7;
      if ( v9 <= *(_DWORD *)(v5 + a1 + 496) )
      {
        v10 = v15 & 0xFFFFFFF8;
        v11 = 8 * (v7 >> 6) + 8;
        if ( (v7 & 0x3F) == 0 )
          v11 = 8 * (v7 >> 6);
        if ( v11 + v10 <= *(_DWORD *)(v6 + a1 + 496) )
        {
          if ( v3 != v4 )
            return 1;
          v12 = v10 < v8;
          if ( v10 > v8 )
          {
            if ( v9 - 1 < v10 )
              return 1;
            v12 = v10 < v8;
          }
          if ( v12 && v11 + v10 - 1 < v8 )
            return 1;
        }
      }
    }
  }
  return 0;
}
