/*
 * XREFs of UsbDevice_Create @ 0x1C0007CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     UsbDevice_Delete @ 0x1C0008030 (UsbDevice_Delete.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001AC28 (McTemplateK0pppqqQ6.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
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
  KSPIN_LOCK *v15; // rcx
  int v16; // eax
  int v17; // r14d
  KIRQL v18; // al
  KSPIN_LOCK *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  PWDF_DRIVER_GLOBALS v23; // rcx
  __int64 v24; // rax
  unsigned int v26; // [rsp+28h] [rbp-D8h]
  _QWORD v27[24]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00210F0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v27, 0, sizeof(v27));
  v27[10] = *(_QWORD *)(a2 + 16);
  LODWORD(v27[0]) = 1953064260;
  v27[1] = a1;
  memset(&v27[3], 0, 0x38uLL);
  HIDWORD(v27[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v27[3]) = 56;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v27[6]) = *(_DWORD *)(a2 + 8);
    v27[5] = 0x100000024LL;
  }
  else
  {
    *(_OWORD *)&v27[5] = *(_OWORD *)(v6 + 272);
    *(_OWORD *)&v27[7] = *(_OWORD *)(v6 + 288);
    v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v27[5], 4)) + 1;
    LODWORD(v27[9]) = *(_DWORD *)(v6 + 304);
    HIDWORD(v27[5]) = v9;
    if ( v9 > 6 )
    {
      v10 = -1073741811;
      DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
      v12 = 10;
      goto LABEL_23;
    }
    *((_DWORD *)&v27[6] + v9) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v27[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 260) == 2 )
      {
        LODWORD(v27[6]) = *(_DWORD *)(v6 + 276);
        v27[4] = a1;
      }
      else
      {
        LODWORD(v27[6]) = *(_DWORD *)(v6 + 280);
        v27[4] = *(_QWORD *)(v6 + 264);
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
      v15 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v13 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v15, v14);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v15, v14);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    v10 = -1073741810;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xBu,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids);
  }
  else
  {
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v27[3], v27);
    v17 = *(_DWORD *)(v7 + 1000);
    v10 = v16;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      v19 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v17 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v19, v18);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v19, v18);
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
    v26 = v9;
    WPP_RECORDER_SF_d(
      (__int64)DeviceExtension,
      2u,
      4u,
      v12,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v26);
    v20 = v27[2];
    *a3 = 0LL;
    if ( v20 )
      UsbDevice_Delete(a1);
    return (unsigned int)v10;
  }
  v21 = WdfFunctions_01015;
  v22 = v27[2];
  v23 = WdfDriverGlobals;
  *a3 = v27[2];
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v21 + 1616))(v23, v22, off_1C00210F0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      *(_QWORD *)(v24 + 16),
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0,
      *(_QWORD *)(*(_QWORD *)(v24 + 24) + 40LL),
      *(_QWORD *)(v24 + 32),
      *(_QWORD *)(v24 + 16),
      *(_DWORD *)(v24 + 260),
      *(_DWORD *)(v24 + 276),
      v24 + 284);
  return (unsigned int)v10;
}
