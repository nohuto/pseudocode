/*
 * XREFs of PciIsNonHotplugBridgeWithNoChildren @ 0x1C0041BE8
 * Callers:
 *     PciDoNotEnumerate @ 0x1C0005E80 (PciDoNotEnumerate.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciFindResourceHintBySlot @ 0x1C00422C0 (PciFindResourceHintBySlot.c)
 */

bool __fastcall PciIsNonHotplugBridgeWithNoChildren(__int64 a1)
{
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 ResourceHintBySlot; // rax
  __int64 v7; // rcx
  char v8; // al
  char v9; // dl
  char v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 44) != 1 )
    return 0;
  v3 = *(_QWORD *)(a1 + 80);
  if ( !v3 )
    return 0;
  PciReadDeviceConfig(a1, &v10, 0x19u, 1u);
  PciReadDeviceConfig(a1, &v11, 0x1Au, 1u);
  v4 = 0;
  if ( v10 )
    return 0;
  if ( v11 )
    return 0;
  v5 = *(_QWORD *)(v3 + 888);
  if ( !v5 )
    return 0;
  ResourceHintBySlot = PciFindResourceHintBySlot(v5, *(unsigned int *)(a1 + 28));
  v7 = ResourceHintBySlot;
  if ( ResourceHintBySlot )
  {
    v8 = *(_BYTE *)(ResourceHintBySlot + 68);
    v4 = 1;
    v10 = v8;
    v9 = *(_BYTE *)(v7 + 69);
  }
  else
  {
    v8 = v10;
    v9 = v11;
  }
  return !v8 && !v9 && v4;
}
