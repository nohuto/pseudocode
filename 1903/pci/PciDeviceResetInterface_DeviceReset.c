/*
 * XREFs of PciDeviceResetInterface_DeviceReset @ 0x1C001D3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciSendPnpIrp @ 0x1C0039C00 (PciSendPnpIrp.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceReset(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD v12[9]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v13[7]; // [rsp+80h] [rbp+Fh] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
  if ( a2 )
  {
    if ( a2 != 1 || *(_BYTE *)(a1 + 48) )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 128);
      v12[4] = 0LL;
      v12[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
      LOWORD(v12[0]) = 2075;
      v10 = *(_QWORD *)(v9 + 264);
      LODWORD(v12[2]) = 65592;
      v12[3] = v13;
      v8 = PciSendPnpIrp(v10, v12);
      if ( v8 >= 0 )
      {
        if ( v13[4] )
        {
          v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v13[4])(v13[1], 1LL, a3, 0LL);
          if ( v13[3] )
            ((void (__fastcall *)(_QWORD))v13[3])(v13[1]);
        }
      }
    }
  }
  else
  {
    v8 = PciAttemptDeviceReset(a1);
    if ( a4 && *(_DWORD *)a4 >= 0x18u )
      (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)v8, *(_QWORD *)(a4 + 16));
  }
  return (unsigned int)v8;
}
