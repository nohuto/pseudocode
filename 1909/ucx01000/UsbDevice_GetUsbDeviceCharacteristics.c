/*
 * XREFs of UsbDevice_GetUsbDeviceCharacteristics @ 0x1C000D23C
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0014360 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_GetUsbDeviceCharacteristics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  if ( a3 == 24 && a4 == 24 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a2,
           24LL,
           &v13,
           0LL);
    v7 = (unsigned int)v6;
    if ( v6 < 0 )
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v7);
    v8 = *(_QWORD *)(v13 + 4);
    if ( !v8 )
    {
      v7 = 3221225485LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v7);
    }
    if ( !*(_DWORD *)v13
      || (v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v13 + 4),
                  off_1C00240C0),
          !*(_QWORD *)(v10 + 232)) )
    {
      v7 = 3221225659LL;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v7);
    }
    v15 = 0LL;
    v11 = *(_QWORD *)(a1 + 40);
    v14 = 0x100000010LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(v10 + 232))(v11, v8, &v14);
    v7 = (unsigned int)v12;
    if ( v12 < 0 )
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v7);
    *(_DWORD *)v13 = 1;
    *(_DWORD *)(v13 + 12) = 1;
    *(_QWORD *)(v13 + 16) = v15;
  }
  else
  {
    v7 = 3221225485LL;
  }
  if ( (int)v7 < 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           0LL,
           24LL);
}
