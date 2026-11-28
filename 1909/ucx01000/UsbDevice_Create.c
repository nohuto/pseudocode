/*
 * XREFs of UsbDevice_Create @ 0x1C00087F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_Delete @ 0x1C0008BE0 (UsbDevice_Delete.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001DAF8 (McTemplateK0pppqqQ6.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  int v11; // r15d
  KIRQL v12; // al
  int v13; // eax
  int v14; // r12d
  KIRQL v15; // al
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v19; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+28h] [rbp-D8h]
  _QWORD v22[24]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00240C0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v22, 0, sizeof(v22));
  v22[10] = *(_QWORD *)(a2 + 16);
  LODWORD(v22[0]) = 1953064260;
  v22[1] = a1;
  memset(&v22[3], 0, 0x38uLL);
  HIDWORD(v22[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v22[3]) = 56;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v22[6]) = *(_DWORD *)(a2 + 8);
    v22[5] = 0x100000024LL;
  }
  else
  {
    *(_OWORD *)&v22[5] = *(_OWORD *)(v6 + 272);
    *(_OWORD *)&v22[7] = *(_OWORD *)(v6 + 288);
    LODWORD(v22[9]) = *(_DWORD *)(v6 + 304);
    v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v22[5], 4)) + 1;
    HIDWORD(v22[5]) = v9;
    if ( v9 > 6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = v9;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          4u,
          0xAu,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v19);
      }
      v10 = -1073741811;
      goto LABEL_28;
    }
    *((_DWORD *)&v22[6] + v9) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v22[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 260) == 2 )
      {
        LODWORD(v22[6]) = *(_DWORD *)(v6 + 276);
        v22[4] = a1;
      }
      else
      {
        LODWORD(v22[6]) = *(_DWORD *)(v6 + 280);
        v22[4] = *(_QWORD *)(v6 + 264);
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
      if ( *(_BYTE *)(v7 + 1009) || v11 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v12);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v12);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    v10 = -1073741810;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_28;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xBu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids);
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v22[3], v22);
    v14 = *(_DWORD *)(v7 + 1000);
    v10 = v13;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v14 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v15);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v15);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
    v4 = a3;
  }
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = v10;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        4u,
        0xCu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v20);
    }
LABEL_28:
    *v4 = 0LL;
    if ( v22[2] )
      UsbDevice_Delete(a1);
    return (unsigned int)v10;
  }
  v16 = v22[2];
  *v4 = v22[2];
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v16,
          off_1C00240C0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    McTemplateK0pppqqQ6(
      *(_QWORD *)(v17 + 16),
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0,
      *(_QWORD *)(*(_QWORD *)(v17 + 24) + 40LL),
      *(_QWORD *)(v17 + 32),
      *(_QWORD *)(v17 + 16),
      *(_DWORD *)(v17 + 260),
      *(_DWORD *)(v17 + 276),
      v17 + 284);
  return (unsigned int)v10;
}
