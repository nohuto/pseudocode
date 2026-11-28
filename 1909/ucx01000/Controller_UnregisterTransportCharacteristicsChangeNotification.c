/*
 * XREFs of Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0014DE0
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C0014910 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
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
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx
  void (__fastcall *v18)(__int64, _QWORD); // rax
  __int64 v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-51h]
  _QWORD *v22; // [rsp+40h] [rbp-39h] BYREF
  _QWORD **v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v27[40]; // [rsp+68h] [rbp-11h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( a3 == 8 && a4 == 8 )
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             8LL,
             &v25,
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
          if ( *v25 == v11 )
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
          v24 = 0LL;
          v23 = &v22;
          v22 = &v22;
          while ( 1 )
          {
            memset(v27, 0, sizeof(v27));
            if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, _BYTE *, __int64 *))(WdfFunctions_01015 + 1280))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 1248),
                   v24,
                   0LL,
                   v27,
                   &v24) < 0 )
              break;
            v13 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                              WdfDriverGlobals,
                              v24,
                              off_1C0024320);
            if ( v13[4] == *v25 )
            {
              if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1288))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 1248),
                     v24,
                     &v26) < 0 )
                break;
              v14 = v23;
              if ( *v23 != &v22 )
                goto LABEL_28;
              v13[1] = v23;
              *v13 = &v22;
              *v14 = v13;
              v23 = (_QWORD **)v13;
            }
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1240));
          v15 = v22;
          if ( &v22 != v22 )
          {
            while ( 1 )
            {
              v16 = (_QWORD *)*v15;
              if ( *(_QWORD **)(*v15 + 8LL) != v15 )
                break;
              v17 = (_QWORD *)v15[1];
              if ( (_QWORD *)*v17 != v15 )
                break;
              *v17 = v16;
              v16[1] = v17;
              v26 = v15[2];
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                WdfDriverGlobals,
                v26,
                3221225760LL);
              v15 = v16;
              if ( &v22 == v16 )
                goto LABEL_23;
            }
LABEL_28:
            __fastfail(3u);
          }
LABEL_23:
          if ( v8 != *(_DWORD *)(a1 + 1228) )
          {
            v18 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
            v19 = *(_QWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 1228) = v8;
            v18(v19, v8);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LODWORD(v21) = v8;
                WPP_RECORDER_SF_d(
                  (__int64)WPP_GLOBAL_Control->DeviceExtension,
                  5u,
                  1u,
                  0x69u,
                  (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
                  v21);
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
