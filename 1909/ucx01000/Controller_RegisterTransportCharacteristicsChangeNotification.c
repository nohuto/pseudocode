/*
 * XREFs of Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0014A18
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0014910 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C000FCDC (WPP_RECORDER_SF_Dii.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Controller_RegisterTransportCharacteristicsChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // esi
  int v13; // ecx
  unsigned int v14; // esi
  void (__fastcall *v15)(__int64, _QWORD); // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  void (__fastcall *v18)(_QWORD, __int64 *); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-69h]
  __int64 v22; // [rsp+28h] [rbp-61h]
  __int64 v23; // [rsp+40h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v26[7]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v27; // [rsp+90h] [rbp+7h] BYREF
  __int64 v28; // [rsp+98h] [rbp+Fh]
  __int64 v29; // [rsp+A0h] [rbp+17h]

  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !*(_QWORD *)(a1 + 264) )
  {
    v8 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v8);
  }
  if ( a3 != 36
    || a4 != 36
    || (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         36LL,
         &v23,
         0LL) < 0 )
  {
    v8 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v8);
  }
  v26[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v26[0]) = 56;
  v26[3] = 0x100000001LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, _QWORD, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
             WdfDriverGlobals,
             v26,
             (unsigned int)ExDefaultNonPagedPoolType,
             0LL,
             48LL,
             &v24,
             &v25);
  if ( (int)result >= 0 )
  {
    v10 = v23;
    v11 = v25;
    *(_OWORD *)v25 = *(_OWORD *)v23;
    *(_OWORD *)(v11 + 16) = *(_OWORD *)(v10 + 16);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v10 + 32);
    *(_QWORD *)(v25 + 40) = *(_QWORD *)(v23 + 4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 120))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1232),
            v24);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    if ( v12 >= 0 )
    {
      v13 = *(_DWORD *)(a1 + 1228);
      v14 = v13 | *(_DWORD *)v23;
      if ( v14 != v13 )
      {
        v15 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
        v16 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 1228) = v14;
        v15(v16, v14);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LODWORD(v22) = v14;
            WPP_RECORDER_SF_d(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              5u,
              1u,
              0x67u,
              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
              v22);
          }
        }
      }
      *(_QWORD *)(v23 + 4) = v24;
      v17 = v23;
      *(_QWORD *)(v23 + 12) = 0LL;
      *(_QWORD *)(v17 + 20) = 0LL;
      *(_QWORD *)(v17 + 28) = 0LL;
      v18 = *(void (__fastcall **)(_QWORD, __int64 *))(a1 + 256);
      if ( v18 )
      {
        v18(*(_QWORD *)(a1 + 40), &v27);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_Dii((__int64)WPP_GLOBAL_Control->DeviceExtension, v19, v20, 0x68u, v21);
        *(_DWORD *)(v23 + 12) = 1;
        *(_DWORD *)(v23 + 16) = v27;
        *(_QWORD *)(v23 + 20) = v28;
        *(_QWORD *)(v23 + 28) = v29;
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               a2,
               0LL,
               36LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v12;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x66u,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          v22);
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
               WdfDriverGlobals,
               v24);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v22) = result;
    return WPP_RECORDER_SF_d(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             2u,
             1u,
             0x65u,
             (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
             v22);
  }
  return result;
}
