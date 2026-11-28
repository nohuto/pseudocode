/*
 * XREFs of DefaultEndpoint_Create @ 0x1C000C720
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C000CB40 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C001D738 (Etw_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD v19[20]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00220C0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v19, 0, sizeof(v19));
  v19[0] = 0x274697045LL;
  v19[1] = a2;
  LODWORD(v19[2]) = 1;
  LOBYTE(v19[18]) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v19[5],
            off_1C0022348);
    v13 = v12;
    if ( !*(_QWORD *)(v12 + 16) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0xBu,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        v12);
      v11 = -1073741595;
      if ( !*(_BYTE *)(*(_QWORD *)(v13 + 64) + 1017LL) )
        goto LABEL_8;
      __debugbreak();
    }
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xAu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v10);
  }
  if ( v11 >= 0 )
  {
    v14 = v19[5];
    *a4 = v19[5];
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C0022348);
    Etw_UcxEndpointCreate(v16, v15);
    return (unsigned int)v11;
  }
LABEL_8:
  v17 = v19[5];
  *a4 = 0LL;
  if ( v17 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v11;
}
