/*
 * XREFs of UsbDevice_Create @ 0x1C0007C40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_Delete @ 0x1C0007FD0 (UsbDevice_Delete.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001A850 (McTemplateK0pppqqQ6.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  int v11; // esi
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  int v14; // eax
  int v15; // r15d
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  PWDF_DRIVER_GLOBALS v20; // rcx
  __int64 v21; // rax
  unsigned int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+28h] [rbp-D8h]
  _QWORD v25[24]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00210F0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v25, 0, sizeof(v25));
  v25[10] = *(_QWORD *)(a2 + 16);
  LODWORD(v25[0]) = 1953064260;
  v25[1] = a1;
  memset(&v25[3], 0, 0x38uLL);
  HIDWORD(v25[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v25[3]) = 56;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v25[6]) = *(_DWORD *)(a2 + 8);
    v25[5] = 0x100000024LL;
  }
  else
  {
    *(_OWORD *)&v25[5] = *(_OWORD *)(v6 + 272);
    *(_OWORD *)&v25[7] = *(_OWORD *)(v6 + 288);
    LODWORD(v25[9]) = *(_DWORD *)(v6 + 304);
    v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v25[5], 4)) + 1;
    HIDWORD(v25[5]) = v9;
    if ( v9 > 6 )
    {
      v23 = v9;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        4u,
        0xAu,
        (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
        v23);
      v10 = -1073741811;
      goto LABEL_23;
    }
    *((_DWORD *)&v25[6] + v9) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v25[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 260) == 2 )
      {
        LODWORD(v25[6]) = *(_DWORD *)(v6 + 276);
        v25[4] = a1;
      }
      else
      {
        LODWORD(v25[6]) = *(_DWORD *)(v6 + 280);
        v25[4] = *(_QWORD *)(v6 + 264);
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v7 + 1004), 1u);
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v11 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      v13 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v11 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v13, v12);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v13, v12);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    v10 = -1073741810;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xBu,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v25[3], v25);
    v15 = *(_DWORD *)(v7 + 1000);
    v10 = v14;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      v17 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v15 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v17, v16);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v17, v16);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
  }
  if ( v10 < 0 )
  {
    v24 = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xCu,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      v24);
LABEL_23:
    *a3 = 0LL;
    if ( v25[2] )
      UsbDevice_Delete(a1);
    return (unsigned int)v10;
  }
  v18 = WdfFunctions_01015;
  v19 = v25[2];
  v20 = WdfDriverGlobals;
  *a3 = v25[2];
  v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v18 + 1616))(v20, v19, off_1C00210F0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      *(_QWORD *)(v21 + 16),
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0,
      *(_QWORD *)(*(_QWORD *)(v21 + 24) + 40LL),
      *(_QWORD *)(v21 + 32),
      *(_QWORD *)(v21 + 16),
      *(_DWORD *)(v21 + 260),
      *(_DWORD *)(v21 + 276),
      v21 + 284);
  return (unsigned int)v10;
}
