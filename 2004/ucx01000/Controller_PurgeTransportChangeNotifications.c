/*
 * XREFs of Controller_PurgeTransportChangeNotifications @ 0x1C0007D0C
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x1C0007BB4 (UsbDevice_DisableFromHub.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int128 *__fastcall Controller_PurgeTransportChangeNotifications(__int64 a1)
{
  char v2; // r12
  unsigned int v3; // esi
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int128 *result; // rax
  __int128 *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int128 *v14; // rcx
  __int128 **v15; // rdx
  void (__fastcall *v16)(__int64, _QWORD); // rax
  __int64 v17; // rcx
  int v18; // edx
  __int128 v19; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+58h] [rbp-9h] BYREF
  void *v21; // [rsp+60h] [rbp-1h] BYREF
  _OWORD v22[2]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+27h]

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00288C0)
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
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
            WdfDriverGlobals,
            v6,
            0LL);
    if ( *(_QWORD *)(v11 + 40) == a1 )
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
      v3 |= *(_DWORD *)v11;
    }
  }
  *((_QWORD *)&v19 + 1) = &v19;
  *(_QWORD *)&v19 = &v19;
  while ( 1 )
  {
    v8 = *(_QWORD *)(v5 + 1248);
    v23 = 0LL;
    memset(v22, 0, sizeof(v22));
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, _OWORD *, __int64 *))(WdfFunctions_01015 + 1280))(
           WdfDriverGlobals,
           v8,
           v20,
           0LL,
           v22,
           &v20) < 0 )
      break;
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      v20,
                      off_1C0028A60);
    if ( v12[3] == a1 )
    {
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, void **))(WdfFunctions_01015 + 1288))(
             WdfDriverGlobals,
             *(_QWORD *)(v5 + 1248),
             v20,
             &v21) < 0 )
        break;
      v13 = (_QWORD *)*((_QWORD *)&v19 + 1);
      if ( **((__int128 ***)&v19 + 1) != &v19 )
        goto LABEL_20;
      v12[1] = *((_QWORD *)&v19 + 1);
      *v12 = &v19;
      *v13 = v12;
      *((_QWORD *)&v19 + 1) = v12;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1240));
  result = (__int128 *)v19;
  v10 = *(__int128 **)v19;
  if ( &v19 != (__int128 *)v19 )
  {
    v14 = *(__int128 **)v19;
    while ( *((__int128 **)v14 + 1) == result )
    {
      v15 = (__int128 **)*((_QWORD *)result + 1);
      if ( *v15 != result )
        break;
      *v15 = v14;
      *((_QWORD *)v14 + 1) = v15;
      v21 = (void *)*((_QWORD *)result + 2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v21,
        3221225760LL);
      result = v10;
      v10 = *(__int128 **)v10;
      v14 = v10;
      if ( &v19 == result )
        goto LABEL_6;
    }
LABEL_20:
    __fastfail(3u);
  }
LABEL_6:
  if ( v2 == 1 && v3 != *(_DWORD *)(v5 + 1228) )
  {
    v16 = *(void (__fastcall **)(__int64, _QWORD))(v5 + 264);
    v17 = *(_QWORD *)(v5 + 40);
    *(_DWORD *)(v5 + 1228) = v3;
    v16(v17, v3);
    result = (__int128 *)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v18) = 5;
        return (__int128 *)WPP_RECORDER_SF_d(
                             WPP_GLOBAL_Control->DeviceExtension,
                             v18,
                             1,
                             106,
                             (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
                             v3);
      }
    }
  }
  return result;
}
