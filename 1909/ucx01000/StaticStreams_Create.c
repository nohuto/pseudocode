/*
 * XREFs of StaticStreams_Create @ 0x1C0019C2C
 * Callers:
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000E8E4 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StaticStreams_Create(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  unsigned int v11; // r9d
  __int64 v12; // rdx
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+4Ch] [rbp-14h]
  int v16; // [rsp+54h] [rbp-Ch]

  memset((char *)v13 + 4, 0, 12);
  v4 = a1[1];
  v15 = 0LL;
  v6 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))a1[18];
  v16 = 0;
  LODWORD(v13[0]) = 1768780627;
  v13[2] = v4;
  v14 = a2;
  v7 = v6(v4, a2, v13);
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v13[1],
           off_1C00242B0);
    v8 = v9;
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( BYTE4(v15) )
    {
      v7 = -1073741595;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          0xAu,
          0xBu,
          (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
          v9);
      if ( *(_BYTE *)(a1[8] + 1017LL) )
        __debugbreak();
      goto LABEL_9;
    }
    v11 = *(_DWORD *)(v9 + 4);
    v12 = 0LL;
    if ( v11 )
    {
      while ( *(_DWORD *)(*(_QWORD *)(v9 + 32) + 72 * v12) == 1836217427 )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v11 )
          goto LABEL_20;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          0xAu,
          0xCu,
          (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
          v9);
      v7 = -1073741595;
      if ( !*(_BYTE *)(a1[8] + 1017LL) )
        goto LABEL_9;
      __debugbreak();
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0xAu,
      (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
      v7);
  }
LABEL_20:
  if ( v7 >= 0 )
  {
    *a3 = v13[1];
    return (unsigned int)v7;
  }
LABEL_9:
  *a3 = 0LL;
  if ( v13[1] )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      v13[1],
      v8);
  return (unsigned int)v7;
}
