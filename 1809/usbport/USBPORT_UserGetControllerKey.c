/*
 * XREFs of USBPORT_UserGetControllerKey @ 0x1C0040D18
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x1C0040000 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C0040344 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

void __fastcall USBPORT_UserGetControllerKey(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  ULONG_PTR v3; // rsi
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  ULONG v10; // ebx
  NTSTATUS DeviceProperty; // r8d
  __int64 v12; // rax
  __int64 v13; // rdx
  ULONG v14; // ecx
  int v15; // eax
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  ResultLength = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = a2[2];
  if ( v7 >= 0x10 )
  {
    v8 = v7 - 16;
    v9 = v8;
    v10 = v8 < 6 ? -1 : v8 - 6;
    if ( v9 >= 6 )
    {
      memset(a3, 0, v10);
      DeviceProperty = IoGetDeviceProperty(
                         *(PDEVICE_OBJECT *)(v3 + 1024),
                         DevicePropertyDriverKeyName,
                         v10,
                         a3 + 1,
                         &ResultLength);
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 1497713508;
        *(_QWORD *)(v13 + 8) = a3 + 1;
        *(_QWORD *)(v13 + 16) = v10;
        *(_QWORD *)(v13 + 24) = ResultLength;
      }
      v14 = ResultLength;
      if ( DeviceProperty < 0 )
      {
        v15 = 5;
        if ( DeviceProperty == -1073741789 )
          v15 = 7;
        a2[1] = v15;
      }
      else
      {
        a2[1] = 0;
        *a3 = v14 + 2;
      }
      a2[3] = v14 + 22;
    }
  }
}
