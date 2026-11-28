/*
 * XREFs of StaticStreams_Create @ 0x1C00183BC
 * Callers:
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000DA38 (Endpoint_StaticStreamsEnableUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall StaticStreams_Create(_QWORD *a1, unsigned int a2, _QWORD *a3)
{
  __int64 (__fastcall *v6)(_QWORD, _QWORD, _QWORD *); // rax
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v11; // r9d
  __int64 v12; // rdx
  _QWORD v13[7]; // [rsp+30h] [rbp-38h] BYREF

  memset(v13, 0, 0x28uLL);
  v6 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD *))a1[18];
  v13[2] = a1[1];
  LODWORD(v13[0]) = 1768780627;
  LODWORD(v13[3]) = a2;
  v7 = v6(v13[2], a2, v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v13[1],
           off_1C00222A8);
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( LOBYTE(v13[4]) )
    {
      v8 = -1073741595;
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        0xAu,
        0xBu,
        (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
        v9);
      if ( *(_BYTE *)(a1[8] + 1017LL) )
        __debugbreak();
      goto LABEL_6;
    }
    v11 = *(_DWORD *)(v9 + 4);
    v12 = 0LL;
    if ( v11 )
    {
      while ( *(_DWORD *)(*(_QWORD *)(v9 + 32) + 72 * v12) == 1836217427 )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v11 )
          goto LABEL_15;
      }
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        0xAu,
        0xCu,
        (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
        v9);
      v8 = -1073741595;
      if ( !*(_BYTE *)(a1[8] + 1017LL) )
        goto LABEL_6;
      __debugbreak();
    }
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0xAu,
      (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
      v7);
  }
LABEL_15:
  if ( v8 >= 0 )
  {
    *a3 = v13[1];
    return (unsigned int)v8;
  }
LABEL_6:
  *a3 = 0LL;
  if ( v13[1] )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v8;
}
