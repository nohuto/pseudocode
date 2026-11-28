/*
 * XREFs of Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0012654
 * Callers:
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x1C00121F0 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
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
  _QWORD *v15; // rdx
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  PWDF_DRIVER_GLOBALS v18; // rcx
  void (__fastcall *v19)(__int64, _QWORD); // rax
  __int64 v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-51h]
  _QWORD *v23; // [rsp+40h] [rbp-39h] BYREF
  _QWORD **v24; // [rsp+48h] [rbp-31h]
  __int64 v25; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v28[40]; // [rsp+68h] [rbp-11h] BYREF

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
          v25 = 0LL;
          v24 = &v23;
          v23 = &v23;
          while ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, _BYTE *, __int64 *))(WdfFunctions_01015 + 1280))(
                    WdfDriverGlobals,
                    *(_QWORD *)(a1 + 1248),
                    v25,
                    0LL,
                    v28,
                    &v25) >= 0 )
          {
            v13 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                              WdfDriverGlobals,
                              v25,
                              off_1C0021350);
            if ( v13[4] == *v26 )
            {
              if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1288))(
                     WdfDriverGlobals,
                     *(_QWORD *)(a1 + 1248),
                     v25,
                     &v27) < 0 )
                break;
              v14 = v24;
              if ( *v24 != &v23 )
                __fastfail(3u);
              v13[1] = v24;
              *v13 = &v23;
              *v14 = v13;
              v24 = (_QWORD **)v13;
            }
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1240));
          v15 = v23;
          if ( &v23 != v23 )
          {
            do
            {
              v16 = (_QWORD *)*v15;
              if ( *(_QWORD **)(*v15 + 8LL) != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
                __fastfail(3u);
              v18 = WdfDriverGlobals;
              *v17 = v16;
              v16[1] = v17;
              v27 = v15[2];
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                v18,
                v27,
                3221225760LL);
              v15 = v16;
            }
            while ( &v23 != v16 );
          }
          if ( v8 != *(_DWORD *)(a1 + 1228) )
          {
            v19 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 264);
            v20 = *(_QWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 1228) = v8;
            v19(v20, v8);
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LODWORD(v22) = v8;
              WPP_RECORDER_SF_d(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                5u,
                1u,
                0x69u,
                (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
                v22);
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
