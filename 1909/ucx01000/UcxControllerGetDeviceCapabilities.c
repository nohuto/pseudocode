/*
 * XREFs of UcxControllerGetDeviceCapabilities @ 0x1C0010224
 * Callers:
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UcxControllerGetDeviceCapabilities(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  __int128 v9; // [rsp+40h] [rbp-29h]
  _QWORD v10[9]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+A0h] [rbp+37h]

  v11 = 0LL;
  v12 = 0LL;
  v8 = 0LL;
  v9 = 0uLL;
  memset(v10, 0, sizeof(v10));
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         0LL,
         v4,
         &v7);
  if ( v5 >= 0 )
  {
    v9 = 0xC00000BBuLL;
    v8 = 24LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v7,
      &v8);
    memset(a2, 0, 0x40uLL);
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    memset(v10, 0, sizeof(v10));
    LOWORD(v10[0]) = 2331;
    v10[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v7,
      v10);
    v12 = 0LL;
    v11 = 0x200000010LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v7,
      v4,
      &v11);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v7);
  }
  if ( v7 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}
