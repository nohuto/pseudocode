/*
 * XREFs of Controller_PurgeTransportChangeNotifications @ 0x1C0012BF4
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x1C000A074 (UsbDevice_DisableFromHub.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

_QWORD **__fastcall Controller_PurgeTransportChangeNotifications(__int64 a1)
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
  _QWORD *v11; // rdx
  _QWORD **result; // rax
  _QWORD *v13; // rsi
  _QWORD *v14; // rax
  PWDF_DRIVER_GLOBALS v15; // rcx
  __int64 (__fastcall *v16)(__int64, _QWORD); // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-31h]
  _QWORD *v19; // [rsp+48h] [rbp-19h] BYREF
  _QWORD **v20; // [rsp+50h] [rbp-11h]
  __int64 v21; // [rsp+58h] [rbp-9h] BYREF
  __int64 v22; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v23[40]; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00210F0)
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
  v21 = 0LL;
  v20 = &v19;
  v19 = &v19;
  while ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, _BYTE *, __int64 *))(WdfFunctions_01015
                                                                                                  + 1280))(
            WdfDriverGlobals,
            *(_QWORD *)(v5 + 1248),
            v21,
            0LL,
            v23,
            &v21) >= 0 )
  {
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v21,
                     off_1C0021350);
    if ( v9[3] == a1 )
    {
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1288))(
             WdfDriverGlobals,
             *(_QWORD *)(v5 + 1248),
             v21,
             &v22) < 0 )
        break;
      v10 = v20;
      if ( *v20 != &v19 )
        __fastfail(3u);
      v9[1] = v20;
      *v9 = &v19;
      *v10 = v9;
      v20 = (_QWORD **)v9;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1240));
  v11 = v19;
  result = &v19;
  if ( &v19 != v19 )
  {
    do
    {
      v13 = (_QWORD *)*v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v14 = (_QWORD *)v11[1], (_QWORD *)*v14 != v11) )
        __fastfail(3u);
      v15 = WdfDriverGlobals;
      *v14 = v13;
      v13[1] = v14;
      v22 = v11[2];
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        v15,
        v22,
        3221225760LL);
      result = &v19;
      v11 = v13;
    }
    while ( &v19 != v13 );
  }
  if ( v2 == 1 && v3 != *(_DWORD *)(v5 + 1228) )
  {
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD))(v5 + 264);
    v17 = *(_QWORD *)(v5 + 40);
    *(_DWORD *)(v5 + 1228) = v3;
    result = (_QWORD **)v16(v17, v3);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v18) = v3;
      return (_QWORD **)WPP_RECORDER_SF_d(
                          (__int64)WPP_GLOBAL_Control->DeviceExtension,
                          5u,
                          1u,
                          0x6Au,
                          (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
                          v18);
    }
  }
  return result;
}
