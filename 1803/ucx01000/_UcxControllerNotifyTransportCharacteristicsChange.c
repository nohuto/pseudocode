/*
 * XREFs of _UcxControllerNotifyTransportCharacteristicsChange @ 0x1C0012A60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD **__fastcall UcxControllerNotifyTransportCharacteristicsChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD **result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  PWDF_DRIVER_GLOBALS v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-18h] BYREF
  _QWORD **v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0021070);
  v16 = &v15;
  v15 = &v15;
  while ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 1264))(
            WdfDriverGlobals,
            *(_QWORD *)(v4 + 1248),
            &v17) >= 0 )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v17,
                     off_1C0021350);
    v6 = v16;
    if ( *v16 != &v15 )
      __fastfail(3u);
    v5[1] = v16;
    *v5 = &v15;
    *v6 = v5;
    v16 = (_QWORD **)v5;
  }
  v7 = v15;
  result = &v15;
  if ( &v15 != v15 )
  {
    do
    {
      v9 = (_QWORD *)*v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
        __fastfail(3u);
      v11 = WdfDriverGlobals;
      *v10 = v9;
      v9[1] = v10;
      v17 = v7[2];
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                + 2160))(
              v11,
              v17,
              32LL,
              &v14,
              0LL);
      if ( v12 < 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          v17,
          (unsigned int)v12);
      v13 = v14;
      *(_DWORD *)(v14 + 8) = 1;
      *(_DWORD *)(v13 + 12) = *(_DWORD *)a3;
      *(_QWORD *)(v13 + 16) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(v13 + 24) = *(_QWORD *)(a3 + 16);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        v17,
        0LL,
        32LL);
      result = &v15;
      v7 = v9;
    }
    while ( &v15 != v9 );
  }
  return result;
}
