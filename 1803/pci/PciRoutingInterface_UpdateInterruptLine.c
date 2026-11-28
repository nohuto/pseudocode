/*
 * XREFs of PciRoutingInterface_UpdateInterruptLine @ 0x1C00383B0
 * Callers:
 *     <none>
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 */

void __fastcall PciRoutingInterface_UpdateInterruptLine(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (_QWORD *)PciLegacyDeviceHead;
  if ( PciLegacyDeviceHead )
  {
    while ( v2[1] != a1 )
    {
      v2 = (_QWORD *)*v2;
      if ( !v2 )
        goto LABEL_2;
    }
    v3 = v2[7];
    if ( v3 )
      goto LABEL_4;
  }
LABEL_2:
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 && *(_DWORD *)v3 == 1147757392 )
  {
LABEL_4:
    *(_BYTE *)(v3 + 1020) = a2;
    *(_BYTE *)(v3 + 844) = v5;
    if ( !PciIsDeviceConfigSpaceUnavailable(v3) )
      PciWriteDeviceConfig(v4, (__int64)&v5, 0x3Cu, 1);
  }
}
