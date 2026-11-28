/*
 * XREFs of Controller_NotifyOnTransportCharacteristicsChange @ 0x1C0011FC0
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0011CA0 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

void __fastcall Controller_NotifyOnTransportCharacteristicsChange(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  PWDF_DRIVER_GLOBALS v11; // rcx
  _QWORD *v12; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[7]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v14; // [rsp+90h] [rbp+20h] BYREF

  if ( a1[33] )
  {
    if ( a3 == 32 && a4 == 32 )
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             32LL,
             &v12,
             0LL);
      if ( v6 < 0 )
        goto LABEL_14;
      v7 = 0;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, a1[155]);
      do
      {
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
               WdfDriverGlobals,
               a1[154],
               v7++);
        v9 = v8;
        if ( !v8 )
        {
          v6 = -1073741811;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
          goto LABEL_14;
        }
      }
      while ( *v12 != v8 );
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
      memset(v13, 0, sizeof(v13));
      v13[6] = off_1C0021350;
      LODWORD(v13[0]) = 56;
      v13[3] = 0x100000001LL;
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD **))(WdfFunctions_01015 + 1624))(
             WdfDriverGlobals,
             a2,
             v13,
             &v14);
      if ( v6 < 0 )
        goto LABEL_14;
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
              WdfDriverGlobals,
              v9,
              0LL);
      v14[2] = a2;
      v14[3] = *(_QWORD *)(v10 + 40);
      v11 = WdfDriverGlobals;
      v14[4] = v9;
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
             v11,
             a2,
             a1[156]);
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 >= 0 )
      return;
    goto LABEL_14;
  }
  v6 = -1073741637;
LABEL_14:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    (unsigned int)v6);
}
