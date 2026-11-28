/*
 * XREFs of Controller_PurgeTransportChangeNotifications @ 0x1C00153BC
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x1C000B0FC (UsbDevice_DisableFromHub.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

_UNKNOWN **__fastcall Controller_PurgeTransportChangeNotifications(__int64 a1)
{
  char v2; // r12
  unsigned int v3; // edi
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _UNKNOWN **result; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // rcx
  void (__fastcall *v14)(__int64, _QWORD); // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-31h]
  _QWORD *v17; // [rsp+48h] [rbp-19h] BYREF
  _QWORD **v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h] BYREF
  void *v20; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v21[40]; // [rsp+68h] [rbp+7h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00240C0)
                 + 24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1240));
  while ( 1 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
           WdfDriverGlobals,
           *(_QWORD *)(v5 + 1232),
           v4++);
    v7 = v6;
    if ( !v6 )
      break;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
           WdfDriverGlobals,
           v6,
           0LL);
    if ( *(_QWORD *)(v8 + 40) == a1 )
    {
      v2 = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 128))(
        WdfDriverGlobals,
        *(_QWORD *)(v5 + 1232),
        v7);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v7);
    }
    else
    {
      v3 |= *(_DWORD *)v8;
    }
  }
  v19 = 0LL;
  v18 = &v17;
  v17 = &v17;
  while ( 1 )
  {
    memset(v21, 0, sizeof(v21));
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, _BYTE *, __int64 *))(WdfFunctions_01015
                                                                                                 + 1280))(
           WdfDriverGlobals,
           *(_QWORD *)(v5 + 1248),
           v19,
           0LL,
           v21,
           &v19) < 0 )
      break;
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v19,
                     off_1C0024320);
    if ( v9[3] == a1 )
    {
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, void **))(WdfFunctions_01015 + 1288))(
             WdfDriverGlobals,
             *(_QWORD *)(v5 + 1248),
             v19,
             &v20) < 0 )
        break;
      v10 = v18;
      if ( *v18 != &v17 )
        goto LABEL_22;
      v9[1] = v18;
      *v9 = &v17;
      *v10 = v9;
      v18 = (_QWORD **)v9;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1240));
  result = (_UNKNOWN **)v17;
  if ( &v17 != v17 )
  {
    while ( 1 )
    {
      v12 = *result;
      if ( *((_UNKNOWN ***)*result + 1) != result )
        break;
      v13 = result[1];
      if ( (_UNKNOWN **)*v13 != result )
        break;
      *v13 = v12;
      v12[1] = v13;
      v20 = result[2];
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v20,
        3221225760LL);
      result = (_UNKNOWN **)v12;
      if ( &v17 == v12 )
        goto LABEL_16;
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_16:
  if ( v2 == 1 && v3 != *(_DWORD *)(v5 + 1228) )
  {
    v14 = *(void (__fastcall **)(__int64, _QWORD))(v5 + 264);
    v15 = *(_QWORD *)(v5 + 40);
    *(_DWORD *)(v5 + 1228) = v3;
    v14(v15, v3);
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LODWORD(v16) = v3;
        return (_UNKNOWN **)WPP_RECORDER_SF_d(
                              (__int64)WPP_GLOBAL_Control->DeviceExtension,
                              5u,
                              1u,
                              0x6Au,
                              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
                              v16);
      }
    }
  }
  return result;
}
