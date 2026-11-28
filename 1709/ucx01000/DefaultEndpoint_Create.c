/*
 * XREFs of DefaultEndpoint_Create @ 0x1C000C0F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C000C500 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C001C04C (Etw_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  PWDF_DRIVER_GLOBALS v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD v21[20]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00210F0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v21, 0, sizeof(v21));
  v21[0] = 0x274697045LL;
  v21[1] = a2;
  LODWORD(v21[2]) = 1;
  LOBYTE(v21[18]) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v21[5],
            off_1C0021378);
    v13 = v12;
    if ( !*(_QWORD *)(v12 + 16) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0xBu,
        (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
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
      (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
      v10);
  }
  if ( v11 >= 0 )
  {
    v14 = WdfFunctions_01015;
    v15 = v21[5];
    v16 = WdfDriverGlobals;
    *a4 = v21[5];
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v14 + 1616))(v16, v15, off_1C0021378);
    Etw_UcxEndpointCreate(v18, v17);
    return (unsigned int)v11;
  }
LABEL_8:
  v19 = v21[5];
  *a4 = 0LL;
  if ( v19 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v11;
}
