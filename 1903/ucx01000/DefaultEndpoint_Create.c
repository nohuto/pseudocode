/*
 * XREFs of DefaultEndpoint_Create @ 0x1C000D4F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C000D980 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C001F2F4 (Etw_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD v17[20]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v17, 0, sizeof(v17));
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00240C0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v17, 0, sizeof(v17));
  v17[0] = 0x274697045LL;
  v17[1] = a2;
  LODWORD(v17[2]) = 1;
  LOBYTE(v17[18]) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v17);
  if ( v10 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v17[5],
            off_1C0024348);
    if ( !*(_QWORD *)(v11 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          2u,
          0xBu,
          (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
          v11);
      v10 = -1073741595;
      if ( !*(_BYTE *)(*(_QWORD *)(v11 + 64) + 1017LL) )
        goto LABEL_11;
      __debugbreak();
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xAu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v10);
  }
  if ( v10 >= 0 )
  {
    v12 = v17[5];
    *a4 = v17[5];
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_1C0024348);
    Etw_UcxEndpointCreate(v14, v13);
    return (unsigned int)v10;
  }
LABEL_11:
  v15 = v17[5];
  *a4 = 0LL;
  if ( v15 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v10;
}
