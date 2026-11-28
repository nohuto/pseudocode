/*
 * XREFs of PciDeviceResetInterface_DeviceReset @ 0x1C001A6D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciSendPnpIrp @ 0x1C00353E0 (PciSendPnpIrp.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceReset(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v11; // [rsp+38h] [rbp-29h] BYREF
  GUID *v12; // [rsp+40h] [rbp-21h]
  int v13; // [rsp+48h] [rbp-19h]
  _QWORD *v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  _QWORD v16[7]; // [rsp+80h] [rbp+1Fh] BYREF

  if ( a2 )
  {
    if ( a2 != 1 || *(_BYTE *)(a1 + 44) )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      memset(v16, 0, sizeof(v16));
      v8 = *(_QWORD *)(a1 + 80);
      v15 = 0LL;
      v12 = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
      v11 = 2075;
      v9 = *(_QWORD *)(v8 + 216);
      v13 = 65592;
      v14 = v16;
      v7 = PciSendPnpIrp(v9, &v11);
      if ( v7 >= 0 )
      {
        if ( v16[4] )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v16[4])(v16[1], 1LL, a3, 0LL);
          if ( v16[3] )
            ((void (__fastcall *)(_QWORD))v16[3])(v16[1]);
        }
      }
    }
  }
  else
  {
    v7 = PciAttemptDeviceReset();
    if ( a4 && *(_DWORD *)a4 >= 0x18u )
      (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)v7, *(_QWORD *)(a4 + 16));
  }
  return (unsigned int)v7;
}
