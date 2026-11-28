/*
 * XREFs of UsbDevice_Create @ 0x1C0007FE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_Delete @ 0x1C0008390 (UsbDevice_Delete.c)
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001BF98 (McTemplateK0pppqqQ6.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r14
  unsigned int v9; // ecx
  int v10; // edi
  void *DeviceExtension; // r10
  unsigned __int16 v12; // ax
  int v13; // esi
  KIRQL v14; // al
  int v15; // eax
  int v16; // r14d
  KIRQL v17; // al
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned int v22; // [rsp+28h] [rbp-D8h]
  _QWORD v23[24]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00220C0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v23, 0, sizeof(v23));
  v23[10] = *(_QWORD *)(a2 + 16);
  LODWORD(v23[0]) = 1953064260;
  v23[1] = a1;
  memset(&v23[3], 0, 0x38uLL);
  HIDWORD(v23[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v23[3]) = 56;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v23[6]) = *(_DWORD *)(a2 + 8);
    v23[5] = 0x100000024LL;
  }
  else
  {
    *(_OWORD *)&v23[5] = *(_OWORD *)(v6 + 272);
    *(_OWORD *)&v23[7] = *(_OWORD *)(v6 + 288);
    v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v23[5], 4)) + 1;
    LODWORD(v23[9]) = *(_DWORD *)(v6 + 304);
    HIDWORD(v23[5]) = v9;
    if ( v9 > 6 )
    {
      v10 = -1073741811;
      DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
      v12 = 10;
      goto LABEL_23;
    }
    *((_DWORD *)&v23[6] + v9) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v23[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 260) == 2 )
      {
        LODWORD(v23[6]) = *(_DWORD *)(v6 + 276);
        v23[4] = a1;
      }
      else
      {
        LODWORD(v23[6]) = *(_DWORD *)(v6 + 280);
        v23[4] = *(_QWORD *)(v6 + 264);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v13 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v13 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    v10 = -1073741810;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xBu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids);
  }
  else
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v23[3], v23);
    v16 = *(_DWORD *)(v7 + 1000);
    v10 = v15;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v16 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v17);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v17);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
  }
  v9 = v10;
  if ( v10 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    v12 = 12;
LABEL_23:
    v22 = v9;
    WPP_RECORDER_SF_d(
      (__int64)DeviceExtension,
      2u,
      4u,
      v12,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v22);
    v18 = v23[2];
    *a3 = 0LL;
    if ( v18 )
      UsbDevice_Delete(a1);
    return (unsigned int)v10;
  }
  v19 = v23[2];
  *a3 = v23[2];
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v19,
          off_1C00220C0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      *(_QWORD *)(v20 + 16),
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0,
      *(_QWORD *)(*(_QWORD *)(v20 + 24) + 40LL),
      *(_QWORD *)(v20 + 32),
      *(_QWORD *)(v20 + 16),
      *(_DWORD *)(v20 + 260),
      *(_DWORD *)(v20 + 276),
      v20 + 284);
  return (unsigned int)v10;
}
