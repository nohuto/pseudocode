/*
 * XREFs of PciValidateMsiXMemorySpaceStructures @ 0x1C00445DC
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C00419A0 (PciGetInterruptRequirement.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

char __fastcall PciValidateMsiXMemorySpaceStructures(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r9d
  __int64 v4; // r11
  __int64 v5; // r10
  unsigned int v6; // esi
  unsigned int v7; // r8d
  unsigned int v8; // ebp
  unsigned int v9; // edx
  int v10; // eax
  bool v11; // cf
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]

  PciReadDeviceConfig(a1, &v13, *(unsigned __int8 *)(a1 + 53), 0xCu);
  v2 = BYTE4(v13) & 7;
  v3 = v14 & 7;
  if ( v2 < 6 && v3 < 6 )
  {
    v4 = 32LL * (BYTE4(v13) & 7);
    v5 = 32LL * (v14 & 7);
    if ( ((*(_BYTE *)(v4 + a1 + 425) - 3) & 0xFB) == 0
      && ((*(_BYTE *)(v5 + a1 + 425) - 3) & 0xFB) == 0
      && *(char *)(v4 + a1 + 428) < 0
      && *(char *)(v5 + a1 + 428) < 0 )
    {
      v6 = ((WORD1(v13) & 0x7FF) + 1) & 0xFFFFFFFE;
      if ( (*(_QWORD *)(a1 + 1352) & 0x800000000000LL) == 0 )
        v6 = (WORD1(v13) & 0x7FF) + 1;
      v7 = HIDWORD(v13) & 0xFFFFFFF8;
      v8 = 16 * v6 + (HIDWORD(v13) & 0xFFFFFFF8);
      if ( v8 <= *(_DWORD *)(v4 + a1 + 432) )
      {
        v9 = v14 & 0xFFFFFFF8;
        v10 = 8 * (v6 >> 6) + 8;
        if ( (v6 & 0x3F) == 0 )
          v10 = 8 * (v6 >> 6);
        if ( v10 + v9 <= *(_DWORD *)(v5 + a1 + 432) )
        {
          if ( v2 != v3 )
            return 1;
          v11 = v9 < v7;
          if ( v9 > v7 )
          {
            if ( v8 - 1 < v9 )
              return 1;
            v11 = v9 < v7;
          }
          if ( v11 && v10 + v9 - 1 < v7 )
            return 1;
        }
      }
    }
  }
  return 0;
}
