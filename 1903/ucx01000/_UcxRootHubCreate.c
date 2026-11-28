/*
 * XREFs of _UcxRootHubCreate @ 0x1C00044E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002F9C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0003D00 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 *     McTemplateK0ppz @ 0x1C001DD44 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 *     memset @ 0x1C0020800 (memset.c)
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
  __int64 v21; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall *v22)(); // [rsp+40h] [rbp-59h]
  __int64 v23; // [rsp+48h] [rbp-51h]
  _QWORD v24[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h]
  int v26; // [rsp+68h] [rbp-31h]
  int v27; // [rsp+6Ch] [rbp-2Dh]
  __int128 v28; // [rsp+70h] [rbp-29h]
  void *v29; // [rsp+80h] [rbp-19h]
  _QWORD v30[8]; // [rsp+88h] [rbp-11h] BYREF

  v5 = 0LL;
  HIDWORD(v24[0]) = 0;
  v25 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  memset(v30, 0, 0x38uLL);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0024040);
  v11 = a5;
  v12 = v10;
  v24[0] = 56LL;
  v26 = 1;
  v27 = 1;
  *a5 = 0LL;
  v29 = off_1C0024200;
  v24[1] = RootHub_EvtCleanupCallback;
  v25 = 0LL;
  v28 = 0LL;
  if ( a4 )
  {
    a4[4] = a2;
    v5 = v24;
  }
  else
  {
    *(_QWORD *)&v28 = a2;
    a4 = v24;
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
  v15 = &WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids;
  if ( v13 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v14,
           off_1C0024200);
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
            HIDWORD(v30[2]) = 0;
            v30[5] = 0LL;
            v30[6] = off_1C0024098;
            v22 = RootHub_PortChangedWorkItem;
            *(_OWORD *)((char *)v30 + 4) = 0LL;
            LODWORD(v30[0]) = 56;
            v30[3] = 0x100000001LL;
            v30[4] = v14;
            LODWORD(v21) = 24;
            LOBYTE(v23) = 1;
            v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, __int64))(WdfFunctions_01015
                                                                                               + 3032))(
                    WdfDriverGlobals,
                    &v21,
                    v30,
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
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v16);
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x25u,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v13);
LABEL_33:
  if ( v13 >= 0 )
  {
    *v11 = v14;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz(
        v15,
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
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v20);
  }
  return (unsigned int)v13;
}
