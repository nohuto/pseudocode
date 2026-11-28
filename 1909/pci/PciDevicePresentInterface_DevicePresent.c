/*
 * XREFs of PciDevicePresentInterface_DevicePresent @ 0x1C005ED90
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x1C005EC5C (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresent(
        __int16 a1,
        __int16 a2,
        char a3,
        __int16 a4,
        unsigned __int16 a5,
        char a6)
{
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+2Ah] [rbp-1Eh]
  char v10; // [rsp+2Ch] [rbp-1Ch]
  char v11; // [rsp+2Dh] [rbp-1Bh]
  __int16 v12; // [rsp+2Eh] [rbp-1Ah]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v11 = 0;
  v8 = a1;
  v9 = a2;
  v7[0] = 24;
  v10 = a3;
  v12 = a4;
  v13 = a5;
  v7[1] = a6 & 3 | 4;
  return PciCheckDevicePresence(0LL, v7);
}
