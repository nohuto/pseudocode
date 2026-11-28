/*
 * XREFs of Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0013378
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0013280 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dii @ 0x1C000ED0C (WPP_RECORDER_SF_Dii.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall Controller_RegisterTransportCharacteristicsChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  int v12; // ecx
  unsigned int v13; // edi
  void (__fastcall *v14)(__int64, _QWORD); // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(_QWORD, int *); // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-59h]
  __int64 v21; // [rsp+28h] [rbp-51h]
  __int64 v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v25[7]; // [rsp+58h] [rbp-21h] BYREF
  int v26; // [rsp+90h] [rbp+17h] BYREF
  __int64 v27; // [rsp+98h] [rbp+1Fh]
  __int64 v28; // [rsp+A0h] [rbp+27h]

  v4 = a2;
  if ( !*(_QWORD *)(a1 + 264) )
  {
    v6 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 != 36 || a4 != 36 )
  {
LABEL_7:
    v6 = 3221225485LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         36LL,
         &v22,
         0LL) < 0 )
  {
    a2 = v4;
    goto LABEL_7;
  }
  memset(v25, 0, sizeof(v25));
  v25[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v25[0]) = 56;
  v25[3] = 0x100000001LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, _QWORD, __int64, __int64 *, __int64 *))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v25,
         (unsigned int)ExDefaultNonPagedPoolType,
         0LL,
         48LL,
         &v23,
         &v24);
  if ( v8 >= 0 )
  {
    v9 = v22;
    v10 = v24;
    *(_OWORD *)v24 = *(_OWORD *)v22;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)(v9 + 16);
    *(_DWORD *)(v10 + 32) = *(_DWORD *)(v9 + 32);
    *(_QWORD *)(v24 + 40) = *(_QWORD *)(v22 + 4);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 120))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1232),
            v23);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 1240));
    if ( v11 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 1228);
      v13 = v12 | *(_DWORD *)v22;
      if ( v13 != v12 )
      {
        v14 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
        v15 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 1228) = v13;
        v14(v15, v13);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LODWORD(v21) = v13;
          WPP_RECORDER_SF_d(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            5u,
            1u,
            0x67u,
            (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
            v21);
        }
      }
      *(_QWORD *)(v22 + 4) = v23;
      v16 = v22;
      *(_QWORD *)(v22 + 12) = 0LL;
      *(_QWORD *)(v16 + 20) = 0LL;
      *(_QWORD *)(v16 + 28) = 0LL;
      v17 = *(void (__fastcall **)(_QWORD, int *))(a1 + 256);
      if ( v17 )
      {
        v17(*(_QWORD *)(a1 + 40), &v26);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_Dii((__int64)WPP_GLOBAL_Control->DeviceExtension, v18, v19, 0x68u, v20);
        *(_DWORD *)(v22 + 12) = 1;
        *(_DWORD *)(v22 + 16) = v26;
        *(_QWORD *)(v22 + 20) = v27;
        *(_QWORD *)(v22 + 28) = v28;
      }
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
               WdfDriverGlobals,
               v4,
               0LL,
               36LL);
    }
    else
    {
      LODWORD(v21) = v11;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x66u,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v21);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
               WdfDriverGlobals,
               v23);
    }
  }
  else
  {
    LODWORD(v21) = v8;
    return WPP_RECORDER_SF_d(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             2u,
             1u,
             0x65u,
             (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
             v21);
  }
}
