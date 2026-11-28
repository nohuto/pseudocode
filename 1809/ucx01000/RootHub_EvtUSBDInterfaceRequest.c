/*
 * XREFs of RootHub_EvtUSBDInterfaceRequest @ 0x1C0006DD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C0002288 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00024E4 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000260C (WPP_RECORDER_SF_ddd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002C6C (WPP_RECORDER_SF_qqd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C000873C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int16 v7; // r14
  __int64 v8; // r8
  signed int v9; // edi
  unsigned __int16 v10; // ax
  __int16 v11; // r15
  _QWORD *v12; // r13
  unsigned __int16 v13; // r9
  unsigned int v14; // edi
  int v15; // eax
  _QWORD *v16; // rax
  void *v17; // r9
  __int64 v18; // r9
  KIRQL v19; // al
  _QWORD *v20; // r8
  _QWORD *v21; // rcx
  unsigned __int16 v22; // cx
  unsigned __int16 v23; // ax
  int v25; // [rsp+20h] [rbp-60h]
  __int64 v26; // [rsp+28h] [rbp-58h]
  _QWORD v27[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v28; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+58h] BYREF

  v29 = 0LL;
  v4 = a4;
  if ( !a4 )
    v4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C00220E8)
                               + 8)
                   + 8LL);
  v7 = 152;
  if ( *a3 < 0x98u )
  {
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x4Eu,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      152,
      *a3);
    v9 = -1073741789;
    goto LABEL_37;
  }
  v10 = a3[1];
  v11 = 1538;
  if ( v10 < 0x602u )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x4Fu,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v10);
    v9 = -1073741637;
    goto LABEL_37;
  }
  v12 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v4,
                    off_1C00220C0);
  if ( !*((_QWORD *)a3 + 6) )
  {
    v13 = 80;
LABEL_9:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v13,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      a3,
      v4);
    v9 = -1073741811;
    goto LABEL_37;
  }
  v14 = *((_DWORD *)a3 + 14);
  if ( !v14 )
  {
    v13 = 81;
    goto LABEL_9;
  }
  memset(v27, 0, 0x38uLL);
  LODWORD(v27[0]) = 56;
  v27[3] = 0x100000001LL;
  v27[4] = v4;
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, _QWORD, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v27,
          (unsigned int)ExDefaultNonPagedPoolType,
          v14,
          144LL,
          &v29,
          &v28);
  v9 = v15;
  if ( v15 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v29,
      RootHub_USBDInterfaceV1Unregister,
      3393LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
    memset(v28, 0, 0x90uLL);
    *(_DWORD *)v28 = 1751401557;
    *((_QWORD *)v28 + 1) = *((_QWORD *)a3 + 6);
    *((_DWORD *)v28 + 4) = *((_DWORD *)a3 + 14);
    *((_DWORD *)v28 + 1) = *((_DWORD *)a3 + 8);
    *((_QWORD *)v28 + 3) = *((_QWORD *)a3 + 8);
    *((_QWORD *)v28 + 4) = v12;
    *((_QWORD *)v28 + 5) = v29;
    *((_QWORD *)v28 + 6) = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)v28 + 14);
    v16 = (char *)v28 + 120;
    *((_QWORD *)v28 + 16) = (char *)v28 + 120;
    *v16 = v16;
    if ( *((_DWORD *)a3 + 18) )
    {
      *((_BYTE *)v28 + 138) = 1;
      *((_DWORD *)v28 + 18) = *((_DWORD *)a3 + 19);
      *((_DWORD *)v28 + 19) = *((_DWORD *)a3 + 20);
      *((_DWORD *)v28 + 22) = *((_DWORD *)a3 + 21);
      *((_DWORD *)v28 + 23) = *((_DWORD *)a3 + 22);
      *((_DWORD *)v28 + 24) = *((_DWORD *)a3 + 23);
    }
    v17 = v28;
    if ( *((_BYTE *)v28 + 138) || *(_BYTE *)(v12[3] + 1017LL) )
    {
      *((_BYTE *)v28 + 139) = 1;
      v17 = v28;
    }
    if ( *((_BYTE *)v17 + 138) )
    {
      UsbDevice_EnableInvalidHandleTracking(v12);
      v17 = v28;
    }
    if ( Ucx_FailDueToVerifierSetting(*((_DWORD *)v17 + 18)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v9 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      LODWORD(v26) = v9;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        9u,
        0x53u,
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
        v26);
    }
    else
    {
      *((_QWORD *)a3 + 1) = 0LL;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      *((_QWORD *)a3 + 5) = v18;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_QWORD *)a3 + 14) = Xrb_Allocate;
      *((_QWORD *)a3 + 15) = Xrb_SecureIsochAllocate;
      *((_QWORD *)a3 + 16) = Xrb_SelectConfigAllocateAndBuild;
      *((_QWORD *)a3 + 17) = Xrb_SelectInterfaceAllocateAndBuild;
      *((_QWORD *)a3 + 18) = Xrb_Free;
      *((_QWORD *)a3 + 13) = RootHub_USBDInterfaceV1Unregister;
      ObfReferenceObjectWithTag(*(PVOID *)(v18 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v19 = KeAcquireSpinLockRaiseToDpc(v12 + 55);
      v20 = (_QWORD *)v12[57];
      v21 = (char *)v28 + 56;
      if ( (_QWORD *)*v20 != v12 + 56 )
        __fastfail(3u);
      *v21 = v12 + 56;
      v21[1] = v20;
      *v20 = v21;
      v12[57] = v21;
      KeReleaseSpinLock(v12 + 55, v19);
      _InterlockedIncrement((volatile signed __int32 *)(v12[3] + 1152LL));
      v22 = a3[1];
      v23 = v22;
      if ( v22 >= 0x603u )
      {
        v8 = 168LL;
        if ( *a3 >= 0xA8u )
        {
          *((_QWORD *)a3 + 19) = Xrb_SecureIsochAllocate;
          v23 = v22;
          if ( *((_DWORD *)a3 + 18) )
          {
            *((_DWORD *)v28 + 20) = *((_DWORD *)a3 + 40);
            v23 = a3[1];
          }
          v11 = 1539;
          v7 = 168;
        }
      }
      if ( v23 >= 0x603u )
      {
        v8 = 200LL;
        if ( *a3 >= 0xC8u )
        {
          *((_QWORD *)a3 + 21) = Xrb_SelectInterfaceWithEndpointOffloadAllocate;
          *((_QWORD *)a3 + 23) = Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate;
          if ( *((_DWORD *)a3 + 18) )
          {
            *((_DWORD *)v28 + 21) = *((_DWORD *)a3 + 44);
            if ( *((_DWORD *)a3 + 18) )
              *((_DWORD *)v28 + 21) = *((_DWORD *)a3 + 44);
          }
          v11 = 1539;
          v7 = 200;
        }
      }
      a3[1] = v11;
      v9 = 0;
      *a3 = v7;
    }
  }
  else
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x52u,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      a3,
      v4,
      v15);
  }
LABEL_37:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, a3[1], v8, 0x54u, v25);
  if ( v9 < 0 && v29 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v29,
      RootHub_USBDInterfaceV1Unregister,
      3536LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
  }
  return (unsigned int)v9;
}
