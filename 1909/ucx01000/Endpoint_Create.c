/*
 * XREFs of Endpoint_Create @ 0x1C000D6F0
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
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+30h] [rbp-91h]
  _QWORD v25[20]; // [rsp+48h] [rbp-79h] BYREF

  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C00240C0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL);
  memset(v25, 0, sizeof(v25));
  v12 = 3;
  v13 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v25[0]) = 1953067077;
  v25[1] = a2;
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
  v15 = HIDWORD(v25[0]);
  if ( !*(_WORD *)(a3 + 4) )
    v15 = 1;
  LODWORD(v25[2]) = v12;
  HIDWORD(v25[0]) = v15;
  HIDWORD(v25[2]) = *(_DWORD *)a3;
  LOWORD(v25[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v25[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v25[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v25[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v25[3] + 7) = *((_WORD *)a5 + 2);
    if ( v13 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v25[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v10 + 208))(
          v11,
          a2,
          a3,
          a4,
          a5,
          v25);
  if ( v16 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v25[5],
            off_1C0024348);
    v18 = v17;
    if ( !*(_QWORD *)(v17 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          2u,
          0xDu,
          (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
          v17);
      v16 = -1073741595;
      if ( *(_BYTE *)(*(_QWORD *)(v18 + 64) + 1017LL) )
        __debugbreak();
      goto LABEL_21;
    }
    KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 768));
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v24) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xCu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v24);
  }
  if ( v16 >= 0 )
  {
    v21 = v25[5];
    *a6 = v25[5];
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v21,
            off_1C0024348);
    Etw_UcxEndpointCreate(v23, v22);
    return (unsigned int)v16;
  }
LABEL_21:
  v19 = v25[5];
  *a6 = 0LL;
  if ( v19 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v16;
}
