/*
 * XREFs of USBPORT_UserGetControllerKey @ 0x1C0040190
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003F454 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

void __fastcall USBPORT_UserGetControllerKey(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  ULONG_PTR v3; // rsi
  unsigned int v7; // edi
  unsigned int v8; // edi
  ULONG v9; // edi
  NTSTATUS DeviceProperty; // r8d
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG v13; // ecx
  int v14; // eax
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  ResultLength = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = a2[2];
  if ( v7 >= 0x10 )
  {
    v8 = v7 - 16;
    if ( v8 >= 6 )
    {
      v9 = v8 - 6;
      memset(a3, 0, v9);
      DeviceProperty = IoGetDeviceProperty(
                         *(PDEVICE_OBJECT *)(v3 + 1024),
                         DevicePropertyDriverKeyName,
                         v9,
                         a3 + 1,
                         &ResultLength);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 1497713508;
        *(_QWORD *)(v12 + 8) = a3 + 1;
        *(_QWORD *)(v12 + 16) = v9;
        *(_QWORD *)(v12 + 24) = ResultLength;
      }
      v13 = ResultLength;
      if ( DeviceProperty < 0 )
      {
        v14 = 5;
        if ( DeviceProperty == -1073741789 )
          v14 = 7;
        a2[1] = v14;
      }
      else
      {
        a2[1] = 0;
        *a3 = v13 + 2;
      }
      a2[3] = v13 + 22;
    }
  }
}
