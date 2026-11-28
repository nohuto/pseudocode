/*
 * XREFs of ExpressQueryPasid @ 0x1C001AE98
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C0054880 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressQueryPasid(__int64 a1, char *a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // r8d
  __int64 v8; // rcx
  char v9; // al
  char v10; // dl
  char v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+31h] [rbp+9h]

  *a3 = 0;
  v6 = *(unsigned __int16 *)(a1 + 204);
  v8 = *(_QWORD *)(a1 + 8);
  *a2 = 0;
  *a4 = 0;
  PciReadDeviceConfig(v8, &v12, v6 + 4, 2u);
  v9 = v12;
  v10 = 20;
  if ( (v13 & 0x1Fu) <= 0x14 )
    v10 = v13 & 0x1F;
  *a2 = v10;
  if ( (v9 & 2) != 0 )
    *a3 = 1;
  if ( (v9 & 4) != 0 )
    *a4 = 1;
  return 0LL;
}
