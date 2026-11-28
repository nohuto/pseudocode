/*
 * XREFs of UcxControllerGetDeviceCapabilities @ 0x1C000E3EC
 * Callers:
 *     _UcxControllerCreate @ 0x1C000E5B0 (_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall UcxControllerGetDeviceCapabilities(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v7[3]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v8[9]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v9[2]; // [rsp+98h] [rbp+2Fh] BYREF

  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v3,
         &v6);
  if ( v4 >= 0 )
  {
    v7[2] = 0LL;
    v7[0] = 24LL;
    v7[1] = 3221225659LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v6,
      v7);
    memset(a2, 0, 0x40uLL);
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    memset(v8, 0, sizeof(v8));
    LOWORD(v8[0]) = 2331;
    v8[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v6,
      v8);
    v9[1] = 0LL;
    v9[0] = 0x200000010LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v6,
      v3,
      v9);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v6);
  }
  if ( v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v4;
}
