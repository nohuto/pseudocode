/*
 * XREFs of Controller_NotifyOnTransportCharacteristicsChange @ 0x1C0019CDC
 * Callers:
 *     Controller_EvtDefaultIoDeviceControl @ 0x1C0019430 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_NotifyOnTransportCharacteristicsChange(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v7; // ebx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+38h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+58h] [rbp-18h]
  void *v16; // [rsp+68h] [rbp-8h]
  _QWORD *v17; // [rsp+90h] [rbp+20h] BYREF

  v12 = 0LL;
  v17 = 0LL;
  result = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( a1[33] )
  {
    if ( a3 == 32 && a4 == 32 )
    {
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             32LL,
             &v12,
             0LL);
      if ( v7 < 0 )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v7);
      v8 = 0;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, a1[155]);
      do
      {
        v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 144))(
               WdfDriverGlobals,
               a1[154],
               v8++);
        v10 = v9;
        if ( !v9 )
        {
          v7 = -1073741811;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v7);
        }
      }
      while ( *v12 != v9 );
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(WdfDriverGlobals, a1[155]);
      v16 = off_1C0028A60;
      LODWORD(v13) = 56;
      *((_QWORD *)&v14 + 1) = 0x100000001LL;
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD **))(WdfFunctions_01015 + 1624))(
             WdfDriverGlobals,
             a2,
             &v13,
             &v17);
      if ( v7 < 0 )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v7);
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
              WdfDriverGlobals,
              v10,
              0LL);
      v17[2] = a2;
      v17[3] = *(_QWORD *)(v11 + 40);
      v17[4] = v10;
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
                 WdfDriverGlobals,
                 a2,
                 a1[156]);
      v7 = result;
    }
    else
    {
      v7 = -1073741811;
    }
    if ( v7 >= 0 )
      return result;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v7);
  }
  v7 = -1073741637;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v7);
}
