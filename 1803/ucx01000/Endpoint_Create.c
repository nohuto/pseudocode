/*
 * XREFs of Endpoint_Create @ 0x1C000C2B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     Endpoint_Delete @ 0x1C000C500 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x1C001C40C (Etw_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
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
  __int64 v20; // rdx
  PWDF_DRIVER_GLOBALS v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // [rsp+30h] [rbp-91h]
  _QWORD v27[20]; // [rsp+48h] [rbp-79h] BYREF

  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C00210F0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL);
  memset(v27, 0, sizeof(v27));
  v12 = 3;
  v13 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v27[0]) = 1953067077;
  v27[1] = a2;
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
  v15 = HIDWORD(v27[0]);
  if ( !*(_WORD *)(a3 + 4) )
    v15 = 1;
  LODWORD(v27[2]) = v12;
  HIDWORD(v27[0]) = v15;
  HIDWORD(v27[2]) = *(_DWORD *)a3;
  LOWORD(v27[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v27[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v27[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v27[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v27[3] + 7) = *((_WORD *)a5 + 2);
    if ( v13 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v27[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v10 + 208))(
          v11,
          a2,
          a3,
          a4,
          a5,
          v27);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v27[5],
            off_1C0021378);
    v19 = v18;
    if ( !*(_QWORD *)(v18 + 16) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0xDu,
        (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
        v18);
      v17 = -1073741595;
      if ( !*(_BYTE *)(*(_QWORD *)(v19 + 64) + 1017LL) )
        goto LABEL_20;
      __debugbreak();
    }
  }
  else
  {
    LODWORD(v26) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xCu,
      (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
      v26);
  }
  if ( v17 >= 0 )
  {
    v20 = v27[5];
    v21 = WdfDriverGlobals;
    *a6 = v27[5];
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            v21,
            v20,
            off_1C0021378);
    Etw_UcxEndpointCreate(v23, v22);
    return (unsigned int)v17;
  }
LABEL_20:
  v24 = v27[5];
  *a6 = 0LL;
  if ( v24 )
    Endpoint_Delete(a1, a2);
  return (unsigned int)v17;
}
