/*
 * XREFs of UsbDevice_Create @ 0x1C000EDE0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_Delete @ 0x1C0008810 (UsbDevice_Delete.c)
 *     Etw_UcxDeviceCreate @ 0x1C000F1B8 (Etw_UcxDeviceCreate.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // r12d
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v20; // eax
  int v21; // r15d
  KIRQL v22; // al
  KIRQL v23; // al
  _QWORD v25[24]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00288C0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v25, 0, sizeof(v25));
  v10 = *(_QWORD *)(a2 + 16);
  v11 = *(_DWORD *)(a2 + 4);
  memset(&v25[4], 0, 48);
  HIDWORD(v25[3]) = v11;
  LODWORD(v25[0]) = 1953064260;
  v25[1] = a1;
  v25[10] = v10;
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
    v20 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v25[5], 4)) + 1;
    HIDWORD(v25[5]) = v20;
    if ( v20 > 6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          4,
          10,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          v20);
      }
      v15 = -1073741811;
      goto LABEL_30;
    }
    *((_DWORD *)&v25[6] + v20) = *(_DWORD *)(a2 + 8);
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
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v21 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v21 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v22);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v22);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
    v15 = -1073741810;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_30;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      5,
      11,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v25[3], v25);
    v14 = *(_DWORD *)(v7 + 1000);
    v15 = v12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v14 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v23);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v23);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
    v4 = a3;
  }
  if ( v15 >= 0 )
  {
    v16 = v25[2];
    *v4 = v25[2];
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v16,
            off_1C00288C0);
    Etw_UcxDeviceCreate(v18, v17);
    return (unsigned int)v15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      4,
      12,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v15);
  }
LABEL_30:
  *v4 = 0LL;
  if ( v25[2] )
    UsbDevice_Delete(a1, v25[2]);
  return (unsigned int)v15;
}
