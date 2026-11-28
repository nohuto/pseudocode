/*
 * XREFs of Controller_NotifyOnTransportCharacteristicsChange @ 0x1C00146C0
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0014360 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void *__fastcall Controller_NotifyOnTransportCharacteristicsChange(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *result; // rax
  int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  _QWORD *v14; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[7]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v16; // [rsp+90h] [rbp+20h] BYREF

  result = memset(v15, 0, sizeof(v15));
  if ( a1[33] )
  {
    if ( a3 == 32 && a4 == 32 )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             32LL,
             &v14,
             0LL);
      if ( v9 < 0 )
        return (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                         WdfDriverGlobals,
                         a2,
                         (unsigned int)v9);
      v10 = 0;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, a1[155]);
      do
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
                WdfDriverGlobals,
                a1[154],
                v10++);
        v12 = v11;
        if ( !v11 )
        {
          v9 = -1073741811;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
          return (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                           WdfDriverGlobals,
                           a2,
                           (unsigned int)v9);
        }
      }
      while ( *v14 != v11 );
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
      memset(v15, 0, sizeof(v15));
      v15[6] = off_1C0024320;
      LODWORD(v15[0]) = 56;
      v15[3] = 0x100000001LL;
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD **))(WdfFunctions_01015 + 1624))(
             WdfDriverGlobals,
             a2,
             v15,
             &v16);
      if ( v9 < 0 )
        return (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                         WdfDriverGlobals,
                         a2,
                         (unsigned int)v9);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
              WdfDriverGlobals,
              v12,
              0LL);
      v16[2] = a2;
      v16[3] = *(_QWORD *)(v13 + 40);
      v16[4] = v12;
      result = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
                         WdfDriverGlobals,
                         a2,
                         a1[156]);
      v9 = (int)result;
    }
    else
    {
      v9 = -1073741811;
    }
    if ( v9 >= 0 )
      return result;
    return (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v9);
  }
  v9 = -1073741637;
  return (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v9);
}
