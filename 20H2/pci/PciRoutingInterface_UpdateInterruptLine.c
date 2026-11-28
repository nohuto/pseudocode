/*
 * XREFs of PciRoutingInterface_UpdateInterruptLine @ 0x1C0045E50
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C000B8F0 (PciIsDeviceConfigSpaceUnavailable.c)
 */

void __fastcall PciRoutingInterface_UpdateInterruptLine(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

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
    *(_BYTE *)(v3 + 1084) = a2;
    *(_BYTE *)(v3 + 908) = v5;
    if ( !PciIsDeviceConfigSpaceUnavailable(v3) )
      PciWriteDeviceConfig(v4, &v5, 0x3Cu, 1u);
  }
}
