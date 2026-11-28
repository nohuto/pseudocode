/*
 * XREFs of ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0058F24
 * Callers:
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0059050 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciResizableBarInitialize @ 0x1C005E674 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressCompatibilitySaveExtendedCapabilities(__int64 a1)
{
  unsigned __int16 v2; // bx
  __int64 v3; // rdi
  __int16 v5; // ax
  unsigned __int16 v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 v7; // [rsp+4Ah] [rbp+12h]
  char v8; // [rsp+50h] [rbp+18h] BYREF
  __int16 v9; // [rsp+54h] [rbp+1Ch]

  v2 = 256;
  while ( v2 >= 0x100u && (v2 & 3) == 0 && v2 <= 0xFFCu )
  {
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v6, v2, 4u);
    switch ( v6 )
    {
      case 1u:
        *(_WORD *)(a1 + 40) = v2;
        break;
      case 0xBu:
        PciReadDeviceConfig(v3, &v8, v2, 8u);
        v5 = *(_WORD *)(v3 + 32);
        if ( (v5 == -32634 || v5 == 5140) && v9 == 4660 )
        {
          if ( !*(_WORD *)(a1 + 42) )
            *(_WORD *)(a1 + 42) = v2;
          *(_QWORD *)(v3 + 1352) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        break;
      case 0x15u:
        PciResizableBarInitialize(v3, v2);
        break;
      case 0xFFFFu:
        if ( v2 == 256 )
          return 0LL;
        return 3221225628LL;
    }
    v2 = v7 >> 4;
    if ( !(v7 >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
