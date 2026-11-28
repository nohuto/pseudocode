/*
 * XREFs of PciIsFunctionLevelResetSupported @ 0x1C0052704
 * Callers:
 *     PciQuerySupportedResetTypes @ 0x1C00527E0 (PciQuerySupportedResetTypes.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciIsFunctionLevelResetSupported(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  unsigned int v4; // edi
  unsigned __int8 v5; // al
  unsigned __int16 v6; // cx
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v1 = *(_QWORD *)(a1 + 136);
  v2 = *(_QWORD *)(a1 + 80);
  v8 = 0;
  v4 = -1073741637;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
    return 0;
  v5 = *(_BYTE *)(a1 + 51);
  if ( v5 && (PciReadDeviceConfig(a1, &v9, v5, 6u), (v10 & 1) != 0) )
  {
    return 0;
  }
  else if ( v1 )
  {
    v6 = *(_WORD *)(v1 + 196);
    if ( v6 )
    {
      if ( !*(_DWORD *)(a1 + 28) && *(_QWORD *)(v2 + 96) && (*(_DWORD *)(a1 + 1328) & 0x800000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v8, v6 + 4, 2u);
        return (v8 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  return v4;
}
