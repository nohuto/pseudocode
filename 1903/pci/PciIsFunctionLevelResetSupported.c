/*
 * XREFs of PciIsFunctionLevelResetSupported @ 0x1C005A270
 * Callers:
 *     PciQuerySupportedResetTypes @ 0x1C005A35C (PciQuerySupportedResetTypes.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciIsFunctionLevelResetSupported(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  unsigned int v4; // edi
  unsigned __int8 v5; // al
  unsigned __int16 v6; // cx
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  __int16 v10; // [rsp+4Ch] [rbp+14h]

  v1 = *(_QWORD *)(a1 + 184);
  v2 = *(_QWORD *)(a1 + 128);
  v9 = 0;
  v10 = 0;
  v4 = -1073741637;
  v8 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
    return 0;
  v5 = *(_BYTE *)(a1 + 55);
  if ( v5 && (PciReadDeviceConfig(a1, &v9, v5, 6u), (v9 & 0x1000000) != 0) )
  {
    return 0;
  }
  else if ( v1 )
  {
    v6 = *(_WORD *)(v1 + 196);
    if ( v6 )
    {
      if ( !*(_DWORD *)(a1 + 32) && *(_QWORD *)(v2 + 144) && (*(_DWORD *)(a1 + 1384) & 0x800000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v8, v6 + 4, 2u);
        return (v8 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  return v4;
}
