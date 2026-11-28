/*
 * XREFs of USBPORTStyle_UserGetControllerKey @ 0x1C00192B8
 * Callers:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C0019704 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0019930 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

void __fastcall USBPORTStyle_UserGetControllerKey(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 >= 6 )
  {
    v7 = a4 - 6;
    memset(a3, 0, a4 - 6);
    v12 = 0;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, _DWORD *, int *))(WdfFunctions_01015 + 648))(
           WdfDriverGlobals,
           a1,
           7LL,
           v7,
           a3 + 1,
           &v12);
    v9 = v12;
    v10 = v8;
    if ( v8 < 0 )
    {
      v11 = 5;
      if ( v10 == -1073741789 )
        v11 = 7;
      *(_DWORD *)(a2 + 4) = v11;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 0;
      *a3 = v9 + 2;
    }
    *(_DWORD *)(a2 + 12) = v9 + 22;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 7;
  }
}
