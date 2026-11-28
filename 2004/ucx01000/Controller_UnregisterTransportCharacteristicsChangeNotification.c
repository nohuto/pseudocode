/*
 * XREFs of Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001A880
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C00197D0 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_UnregisterTransportCharacteristicsChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // r15d
  unsigned int v8; // esi
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // r14
  _DWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // rbx
  __int128 *v18; // rcx
  __int128 **v19; // rdx
  void (__fastcall *v20)(__int64, _QWORD); // rax
  __int64 v21; // rcx
  __int64 v23; // [rsp+28h] [rbp-51h]
  __int128 v24; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  _OWORD v28[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp+Fh]

  v26 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( a3 == 8 && a4 == 8 )
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             8LL,
             &v26,
             0LL);
      if ( v6 >= 0 )
      {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v6 = -1073741811;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 1240));
        while ( 1 )
        {
          v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 1232),
                  v7++);
          v11 = v10;
          if ( !v10 )
            break;
          v12 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                            WdfDriverGlobals,
                            v10,
                            0LL);
          if ( *v26 == v11 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 128))(
              WdfDriverGlobals,
              *(_QWORD *)(a1 + 1232),
              v11);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
              WdfDriverGlobals,
              *(_QWORD *)(a1 + 1240));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v11);
            v6 = 0;
            v9 = 1;
          }
          else
          {
            v8 |= *v12;
          }
        }
        if ( v9 )
        {
          *((_QWORD *)&v24 + 1) = &v24;
          *(_QWORD *)&v24 = &v24;
          while ( 1 )
          {
            v13 = *(_QWORD *)(a1 + 1248);
            v29 = 0LL;
            memset(v28, 0, sizeof(v28));
            if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, _OWORD *, __int64 *))(WdfFunctions_01015 + 1280))(
                   WdfDriverGlobals,
                   v13,
                   v25,
                   0LL,
                   v28,
                   &v25) < 0 )
              break;
            v14 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                              WdfDriverGlobals,
                              v25,
                              off_1C0028A60);
            if ( v14[4] == *v26 )
            {
              if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1288))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 1248),
                     v25,
                     &v27) < 0 )
                break;
              v15 = (_QWORD *)*((_QWORD *)&v24 + 1);
              if ( **((__int128 ***)&v24 + 1) != &v24 )
                goto LABEL_29;
              v14[1] = *((_QWORD *)&v24 + 1);
              *v14 = &v24;
              *v15 = v14;
              *((_QWORD *)&v24 + 1) = v14;
            }
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1240));
          v16 = (__int128 *)v24;
          v17 = *(__int128 **)v24;
          if ( &v24 != (__int128 *)v24 )
          {
            v18 = *(__int128 **)v24;
            while ( *((__int128 **)v18 + 1) == v16 )
            {
              v19 = (__int128 **)*((_QWORD *)v16 + 1);
              if ( *v19 != v16 )
                break;
              *v19 = v18;
              *((_QWORD *)v18 + 1) = v19;
              v27 = *((_QWORD *)v16 + 2);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                WdfDriverGlobals,
                v27,
                3221225760LL);
              v16 = v17;
              v17 = *(__int128 **)v17;
              v18 = v17;
              if ( &v24 == v16 )
                goto LABEL_24;
            }
LABEL_29:
            __fastfail(3u);
          }
LABEL_24:
          if ( v8 != *(_DWORD *)(a1 + 1228) )
          {
            v20 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
            v21 = *(_QWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 1228) = v8;
            v20(v21, v8);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LODWORD(v23) = v8;
                WPP_RECORDER_SF_d(
                  (__int64)WPP_GLOBAL_Control->DeviceExtension,
                  5u,
                  1u,
                  0x69u,
                  (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
                  v23);
              }
            }
          }
          v6 = 0;
        }
        else
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1240));
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v6);
}
