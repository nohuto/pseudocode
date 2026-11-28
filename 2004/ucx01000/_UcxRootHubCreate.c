/*
 * XREFs of _UcxRootHubCreate @ 0x1C00165E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C0010A1C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0013A8C (RootHub_AddUsbDeviceContext.c)
 *     RootHub_StaticPdoSetup @ 0x1C0014FF8 (RootHub_StaticPdoSetup.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 */

__int64 __fastcall UcxRootHubCreate(__int64 a1, __int64 a2, unsigned int *a3, _QWORD *a4, __int64 *a5)
{
  _QWORD *v5; // rsi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 *v11; // r13
  __int64 v12; // r14
  int v13; // edi
  __int64 v14; // rsi
  void *v15; // rcx
  int v16; // eax
  unsigned __int16 v17; // r9
  KIRQL v18; // al
  __int64 v20; // [rsp+30h] [rbp-69h]
  __int128 v21; // [rsp+38h] [rbp-61h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h]
  _QWORD v23[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v24; // [rsp+60h] [rbp-39h]
  int v25; // [rsp+68h] [rbp-31h]
  int v26; // [rsp+6Ch] [rbp-2Dh]
  __int128 v27; // [rsp+70h] [rbp-29h]
  void *v28; // [rsp+80h] [rbp-19h]
  _OWORD v29[2]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v30; // [rsp+A8h] [rbp+Fh]
  void *v31; // [rsp+B8h] [rbp+1Fh]

  v31 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  HIDWORD(v23[0]) = 0;
  v24 = 0LL;
  v27 = 0LL;
  v9 = 0LL;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  v21 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0028870);
  v11 = a5;
  v12 = v10;
  v23[0] = 56LL;
  v25 = 1;
  v26 = 1;
  *a5 = 0LL;
  v28 = off_1C0028938;
  v23[1] = RootHub_EvtCleanupCallback;
  v24 = 0LL;
  v27 = 0LL;
  if ( a4 )
  {
    a4[4] = a2;
    v5 = v23;
  }
  else
  {
    *(_QWORD *)&v27 = a2;
    a4 = v23;
  }
  a5 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &a5);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( v5 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            a5,
            v5,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( a5 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = (__int64)a5;
  }
  v15 = &WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids;
  if ( v13 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v14,
           off_1C0028938);
    *(_DWORD *)v9 = 1667396936;
    *(_QWORD *)(v9 + 8) = v14;
    *(_QWORD *)(v9 + 176) = v12;
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 344));
    memmove((void *)(v9 + 16), a3, *a3);
    v16 = RootHub_AddUsbDeviceContext(a2, v14);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v16 = RootHub_AddEndpoint(a2, v14, 2);
      v13 = v16;
      if ( v16 >= 0 )
      {
        v16 = RootHub_AddEndpoint(a2, v14, 0);
        v13 = v16;
        if ( v16 >= 0 )
        {
          v16 = RootHub_StaticPdoSetup(a2, *(_QWORD *)(v12 + 16), v14);
          v13 = v16;
          if ( v16 >= 0 )
          {
            if ( *(_DWORD *)(v12 + 1224) != 2 )
              goto LABEL_32;
            *(_QWORD *)((char *)&v29[1] + 4) = 0x100000000LL;
            v31 = off_1C0028898;
            *((_QWORD *)&v21 + 1) = RootHub_PortChangedWorkItem;
            *(_OWORD *)((char *)v29 + 4) = 0LL;
            LODWORD(v29[0]) = 56;
            HIDWORD(v29[1]) = 1;
            v30 = (unsigned __int64)v14;
            LODWORD(v21) = 24;
            LOBYTE(v22) = 1;
            v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _OWORD *, __int64))(WdfFunctions_01015
                                                                                                + 3032))(
                    WdfDriverGlobals,
                    &v21,
                    v29,
                    v9 + 408);
            v13 = v16;
            if ( v16 >= 0 )
            {
LABEL_32:
              v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 488));
              *(_QWORD *)(v12 + 344) = v9;
              *(_DWORD *)(v12 + 496) = 1;
              KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 488), v18);
              goto LABEL_33;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_33;
            v17 = 42;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_33;
            v17 = 41;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_33;
          v17 = 40;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_33;
        v17 = 39;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_33;
      v17 = 38;
    }
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v17,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v16);
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x25u,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v13);
LABEL_33:
  if ( v13 >= 0 )
  {
    *v11 = v14;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz_EtwWriteTransfer(
        (__int64)v15,
        &UCX_ETW_EVENT_UCX_ROOTHUB_CREATE,
        0LL,
        *(_QWORD *)(*(_QWORD *)(v9 + 176) + 40LL),
        *(_QWORD *)(v9 + 8),
        0LL);
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x2Bu,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v20);
  }
  return (unsigned int)v13;
}
