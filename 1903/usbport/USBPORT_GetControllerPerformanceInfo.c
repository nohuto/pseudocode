/*
 * XREFs of USBPORT_GetControllerPerformanceInfo @ 0x1C003543C
 * Callers:
 *     USBPORT_QueryWmiDataBlock @ 0x1C0035650 (USBPORT_QueryWmiDataBlock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C00407F0 (USBPORT_UserGetBandwidthInformation.c)
 */

__int64 __fastcall USBPORT_GetControllerPerformanceInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  size_t v5; // r12
  __int64 v8; // rsi
  unsigned int v9; // edi
  ULONG v10; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  _DWORD v15[14]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE PropertyBuffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v5 = a3;
  memset(v15, 0, 0x2CuLL);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v13 = 0LL;
  v14 = 0LL;
  ResultLength = 0;
  if ( (unsigned int)v5 >= 0xE4 )
  {
    memset(a2, 0, v5);
    *a2 = *(_DWORD *)(v8 + 5312);
    a2[2] = *(_DWORD *)(v8 + 5320);
    a2[3] = *(_DWORD *)(v8 + 5328);
    a2[1] = *(_DWORD *)(v8 + 5336);
    a2[51] = *(_DWORD *)(v8 + 5356);
    LODWORD(v14) = 60;
    LODWORD(v13) = 5;
    USBPORT_UserGetBandwidthInformation(a1, &v13, v15);
    a2[8] = v15[5];
    a2[9] = v15[6];
    a2[10] = v15[7];
    a2[11] = v15[8];
    a2[12] = v15[9];
    a2[13] = v15[10];
    a2[14] = v15[4];
    a2[15] = 32 * *(_DWORD *)(v8 + 1160);
    a2[50] = *(_DWORD *)(v8 + 5344);
    a2[49] = *(_DWORD *)(v8 + 5348);
    a2[48] = *(_DWORD *)(v8 + 5352);
    a2[4] = *(_DWORD *)(v8 + 5316);
    a2[6] = *(_DWORD *)(v8 + 5324);
    a2[7] = *(_DWORD *)(v8 + 5332);
    a2[5] = *(_DWORD *)(v8 + 5340);
    a2[52] = 1;
    a2[53] = 2;
    a2[54] = 3;
    a2[55] = 4;
    a2[56] = 5;
    if ( IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v8 + 1024),
           DevicePropertyDeviceDescription,
           0x200u,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v10 = ResultLength;
      if ( ResultLength > 0x78 )
        v10 = 120;
      memmove(a2 + 17, PropertyBuffer, v10);
      *((_WORD *)a2 + 93) = 0;
    }
  }
  else
  {
    v9 = -1073741789;
  }
  *a4 = 228;
  return v9;
}
