/*
 * XREFs of ExpressSetPriControl @ 0x1C001B15C
 * Callers:
 *     ExpressDisablePri @ 0x1C001ABDC (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x1C001ACF8 (ExpressEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPriControl(__int64 a1, char a2, char a3)
{
  __int16 v6; // ax
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, *(unsigned __int16 *)(a1 + 206) + 4, 2u);
  v6 = v8 & 0xFFFC;
  v8 &= 0xFFFCu;
  if ( a2 )
  {
    v6 |= 1u;
    v8 = v6;
  }
  if ( a3 )
    v8 = v6 | 2;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 206) + 4, 2);
  return 0LL;
}
