/*
 * XREFs of ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AA6C
 * Callers:
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005ABA4 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciResizableBarInitialize @ 0x1C0060C34 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressCompatibilitySaveExtendedCapabilities(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v3; // rdi
  __int16 v5; // ax
  int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  v1 = 256;
  v7 = 0LL;
  while ( v1 >= 0x100u && (v1 & 3) == 0 && v1 <= 0xFFCu )
  {
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v6, v1, 4u);
    switch ( (unsigned __int16)v6 )
    {
      case 1u:
        *(_WORD *)(a1 + 40) = v1;
        break;
      case 0xBu:
        PciReadDeviceConfig(v3, &v7, v1, 8u);
        v5 = *(_WORD *)(v3 + 36);
        if ( (v5 == -32634 || v5 == 5140) && WORD2(v7) == 4660 )
        {
          if ( !*(_WORD *)(a1 + 42) )
            *(_WORD *)(a1 + 42) = v1;
          *(_QWORD *)(v3 + 1408) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        break;
      case 0x15u:
        PciResizableBarInitialize(v3, v1);
        break;
      case 0xFFFFu:
        if ( v1 == 256 )
          return 0LL;
        return 3221225628LL;
    }
    v1 = HIWORD(v6) >> 4;
    if ( !(HIWORD(v6) >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
