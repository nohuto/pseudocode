/*
 * XREFs of Endpoint_Create @ 0x1C000C8E0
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

__int64 __fastcall Endpoint_Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        _QWORD *a6)
{
  __int64 v10; // rdi
  __int64 v11; // r12
  int v12; // ecx
  char v13; // dl
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-91h]
  _QWORD v26[20]; // [rsp+48h] [rbp-79h] BYREF

  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C00220C0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL);
  memset(v26, 0, sizeof(v26));
  v12 = 3;
  v13 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v26[0]) = 1953067077;
  v26[1] = a2;
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      v12 = 2;
    }
    else
    {
      v14 = 1;
      if ( v13 == 3 )
        v14 = 4;
      v12 = v14;
    }
  }
  v15 = HIDWORD(v26[0]);
  if ( !*(_WORD *)(a3 + 4) )
    v15 = 1;
  LODWORD(v26[2]) = v12;
  HIDWORD(v26[0]) = v15;
  HIDWORD(v26[2]) = *(_DWORD *)a3;
  LOWORD(v26[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v26[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v26[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v26[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v26[3] + 7) = *((_WORD *)a5 + 2);
    if ( v13 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v26[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v10 + 208))(
          v11,
          a2,
          a3,
          a4,
          a5,
          v26);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v26[5],
            off_1C0022348);
    v19 = v18;
    if ( !*(_QWORD *)(v18 + 16) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0xDu,
        (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
        v18);
      v17 = -1073741595;
      if ( *(_BYTE *)(*(_QWORD *)(v19 + 64) + 1017LL) )
        __debugbreak();
      goto LABEL_18;
    }
    KeInitializeSpinLock((PKSPIN_LOCK)(v18 + 768));
  }
  else
  {
    LODWORD(v25) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xCu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v25);
  }
  if ( v17 >= 0 )
  {
    v22 = v26[5];
    *a6 = v26[5];
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v22,
            off_1C0022348);
    Etw_UcxEndpointCreate(v24, v23);
    return (unsigned int)v17;
  }
LABEL_18:
  v20 = v26[5];
  *a6 = 0LL;
  if ( v20 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v17;
}
