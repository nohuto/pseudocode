/*
 * XREFs of DefaultEndpoint_Create @ 0x1C000EA30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C0005D10 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C000EC30 (Etw_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall DefaultEndpoint_Create(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // edx
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v17; // r8
  _QWORD v18[20]; // [rsp+30h] [rbp-B8h] BYREF

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00288C0);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 40LL);
  memset(v18, 0, sizeof(v18));
  v18[0] = 0x274697045LL;
  v18[1] = a2;
  LODWORD(v18[2]) = 1;
  LOBYTE(v18[18]) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(v8 + 200))(v9, a2, a3, v18);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        4,
        10,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v11);
    }
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v18[5],
            off_1C0028A88);
    if ( !*(_QWORD *)(v12 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          2u,
          0xBu,
          (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
          v12);
      v11 = -1073741595;
      if ( !*(_BYTE *)(*(_QWORD *)(v12 + 64) + 1017LL) )
        goto LABEL_12;
      __debugbreak();
    }
  }
  if ( v11 >= 0 )
  {
    v13 = v18[5];
    *a4 = v18[5];
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v13,
            off_1C0028A88);
    Etw_UcxEndpointCreate(v15, v14);
    return (unsigned int)v11;
  }
LABEL_12:
  v17 = v18[5];
  *a4 = 0LL;
  if ( v17 )
    Endpoint_Delete(a1, a2, v17);
  return (unsigned int)v11;
}
