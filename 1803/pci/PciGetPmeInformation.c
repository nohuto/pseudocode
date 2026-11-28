/*
 * XREFs of PciGetPmeInformation @ 0x1C0001A38
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x1C0001A20 (PciPmeInterface_GetInformation.c)
 *     PciDevice_WaitWake @ 0x1C0001B80 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C00163DC (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

char __fastcall PciGetPmeInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  char v4; // di
  char v5; // bl
  int v6; // eax
  bool v7; // bp
  unsigned __int8 v11; // r9
  __int64 v12; // r10
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v14 = 0LL;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 1344);
  v7 = 0;
  if ( (v6 & 0x20000000) == 0 && *(_BYTE *)(a1 + 47) )
  {
    v4 = 1;
    LOBYTE(v6) = PciIsDeviceConfigSpaceUnavailable(a1);
    if ( (_BYTE)v6 )
    {
      v5 = (*(_DWORD *)(v12 + 1328) & 0x1000LL) != 0;
    }
    else
    {
      LOBYTE(v6) = PciReadDeviceConfig(v12, &v14, v11, 8LL);
      if ( (_BYTE)v14 == 1 )
      {
        LOBYTE(v6) = 0;
        v5 = BYTE5(v14) & 1;
        v7 = (v14 & 0x800000000000LL) != 0;
      }
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v5;
  return v6;
}
