/*
 * XREFs of PciQuerySupportedResetTypes @ 0x1C005A35C
 * Callers:
 *     PciDeviceResetInterface_Constructor @ 0x1C005EF60 (PciDeviceResetInterface_Constructor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciSendPnpIrp @ 0x1C0039C00 (PciSendPnpIrp.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005A270 (PciIsFunctionLevelResetSupported.c)
 */

__int64 __fastcall PciQuerySupportedResetTypes(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _DEVICE_OBJECT *v4; // rcx
  _QWORD v6[7]; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v7[9]; // [rsp+60h] [rbp+Fh] BYREF

  memset(v7, 0, sizeof(v7));
  v2 = (int)PciIsFunctionLevelResetSupported(a1) >= 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    memset(v6, 0, sizeof(v6));
    v3 = *(_QWORD *)(a1 + 128);
    v7[4] = 0LL;
    v7[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    LOWORD(v7[0]) = 2075;
    v4 = *(_DEVICE_OBJECT **)(v3 + 264);
    LODWORD(v7[2]) = 65592;
    v7[3] = v6;
    if ( (int)PciSendPnpIrp(v4, (__int64)v7) >= 0 )
    {
      if ( v6[4] )
      {
        LODWORD(v6[5]) = v6[5] & 2;
        v2 |= LODWORD(v6[5]);
      }
      if ( v6[3] )
        ((void (__fastcall *)(_QWORD))v6[3])(v6[1]);
    }
  }
  return v2;
}
