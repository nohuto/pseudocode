/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C000A4FC
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDF0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x1C000799C (WPP_RECORDER_SF_qD_ea_1C000799C.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0007A6C (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // ebx
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  __int64 (__fastcall *v10)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **); // rax
  void *DeviceExtension; // rcx
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  KIRQL v14; // dl
  __int64 v15; // rax
  unsigned int v16; // edx
  char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v23[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v24; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 0LL;
  v5 = (_QWORD *)a3;
  if ( !a2 || !a3 )
  {
    v7 = -1073741811;
    v9 = 52;
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x35u, v21);
LABEL_5:
    v7 = -1073741811;
    goto LABEL_20;
  }
  if ( *(_WORD *)a2 != 256 )
  {
    WPP_RECORDER_SF_qD((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4, v21);
    goto LABEL_5;
  }
  v8 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v8 - 1) > 0xFE )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x37u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      *(_DWORD *)(a2 + 20));
    goto LABEL_5;
  }
  v9 = 56;
  memset(v23, 0, sizeof(v23));
  v23[3] = 0x100000001LL;
  v23[4] = *(_QWORD *)(a1 + 16);
  v10 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v23[0]) = 56;
  v7 = v10(WdfDriverGlobals, v23, (unsigned int)ExDefaultNonPagedPoolType, 1145260117LL, 40 * v8, &v22, &v24);
  if ( v7 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
LABEL_19:
    WPP_RECORDER_SF_((__int64)DeviceExtension, 2u, 5u, v9, (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids);
LABEL_20:
    if ( v22 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v7);
  }
  memset(v24, 0, 40 * v8);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v13 = (KSPIN_LOCK *)(a1 + 344);
  v14 = v12;
  if ( *(_QWORD *)(a1 + 336) )
  {
    KeReleaseSpinLock(v13, v12);
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x39u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      *(_QWORD *)(a1 + 336));
    v7 = -1073741436;
    goto LABEL_20;
  }
  *(_QWORD *)(a1 + 328) = v24;
  v15 = v22;
  v22 = 0LL;
  *(_QWORD *)(a1 + 336) = v15;
  *(_DWORD *)(a1 + 320) = v8;
  KeReleaseSpinLock(v13, v14);
  v16 = 0;
  if ( (_DWORD)v8 )
  {
    v17 = (char *)v24;
    v18 = 0LL;
    v19 = 0LL;
    do
    {
      *(_DWORD *)&v17[v18] = v16++;
      v18 += 40LL;
      *(_DWORD *)((char *)v24 + v18 - 36) = 1668183366;
      *(_QWORD *)((char *)v24 + v18 - 32) = a1;
      v17 = (char *)v24;
      *v5++ = (char *)v24 + v19;
      v19 += 40LL;
    }
    while ( v16 < (unsigned int)v8 );
  }
  v7 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v7);
}
