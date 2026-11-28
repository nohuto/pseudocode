/*
 * XREFs of RootHub_EvtUSBDInterfaceRequest @ 0x1C0007550
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C00023D8 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000276C (WPP_RECORDER_SF_ddd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002DCC (WPP_RECORDER_SF_qqd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0008F9C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v7; // r8
  __int16 v8; // r14
  signed int v9; // edi
  unsigned __int16 v10; // ax
  __int16 v11; // r15
  _QWORD *v12; // r13
  unsigned __int16 v13; // r9
  int v14; // eax
  _DWORD *v15; // r9
  __int64 v16; // r9
  KIRQL v17; // al
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // ax
  int v23; // [rsp+20h] [rbp-60h]
  __int64 *v24; // [rsp+28h] [rbp-58h]
  _QWORD v25[8]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD *v26; // [rsp+D0h] [rbp+50h]
  __int64 v27; // [rsp+D8h] [rbp+58h] BYREF

  v27 = 0LL;
  memset(v25, 0, 0x38uLL);
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C00240E8)
                               + 8)
                   + 8LL);
  v8 = 152;
  if ( *a3 < 0x98u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x4Eu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        152,
        *a3);
    v9 = -1073741789;
    goto LABEL_46;
  }
  v10 = a3[1];
  v11 = 1538;
  if ( v10 < 0x602u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x4Fu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v10);
    v9 = -1073741637;
    goto LABEL_46;
  }
  v12 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a4,
                    off_1C00240C0);
  if ( !*((_QWORD *)a3 + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_15:
      v9 = -1073741811;
      goto LABEL_46;
    }
    v13 = 80;
LABEL_14:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v13,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      a3,
      a4);
    goto LABEL_15;
  }
  if ( !*((_DWORD *)a3 + 14) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_15;
    v13 = 81;
    goto LABEL_14;
  }
  LODWORD(v25[0]) = 56;
  v25[3] = 0x100000001LL;
  v24 = &v27;
  v25[4] = a4;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v25,
          (unsigned int)ExDefaultNonPagedPoolType);
  v9 = v14;
  if ( v14 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v27,
      RootHub_USBDInterfaceV1Unregister,
      3392LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
    memset(v26, 0, 0x90uLL);
    *v26 = 1751401557;
    *((_QWORD *)v26 + 1) = *((_QWORD *)a3 + 6);
    v26[4] = *((_DWORD *)a3 + 14);
    v26[1] = *((_DWORD *)a3 + 8);
    *((_QWORD *)v26 + 3) = *((_QWORD *)a3 + 8);
    *((_QWORD *)v26 + 4) = v12;
    *((_QWORD *)v26 + 5) = v27;
    *((_QWORD *)v26 + 6) = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)v26 + 14);
    *((_QWORD *)v26 + 16) = v26 + 30;
    *((_QWORD *)v26 + 15) = v26 + 30;
    if ( *((_DWORD *)a3 + 18) )
    {
      *((_BYTE *)v26 + 138) = 1;
      v26[18] = *((_DWORD *)a3 + 19);
      v26[19] = *((_DWORD *)a3 + 20);
      v26[22] = *((_DWORD *)a3 + 21);
      v26[23] = *((_DWORD *)a3 + 22);
      v26[24] = *((_DWORD *)a3 + 23);
    }
    v15 = v26;
    if ( *((_BYTE *)v26 + 138) || *(_BYTE *)(v12[3] + 1017LL) )
    {
      *((_BYTE *)v26 + 139) = 1;
      v15 = v26;
    }
    if ( *((_BYTE *)v15 + 138) )
    {
      UsbDevice_EnableInvalidHandleTracking(v12);
      v15 = v26;
    }
    if ( Ucx_FailDueToVerifierSetting(v15[18]) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v9 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_49;
      LODWORD(v24) = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        9u,
        0x53u,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v24);
    }
    else
    {
      *((_QWORD *)a3 + 1) = 0LL;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      *((_QWORD *)a3 + 5) = v16;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_QWORD *)a3 + 14) = Xrb_Allocate;
      *((_QWORD *)a3 + 15) = Xrb_SecureIsochAllocate;
      *((_QWORD *)a3 + 16) = Xrb_SelectConfigAllocateAndBuild;
      *((_QWORD *)a3 + 17) = Xrb_SelectInterfaceAllocateAndBuild;
      *((_QWORD *)a3 + 18) = Xrb_Free;
      *((_QWORD *)a3 + 13) = RootHub_USBDInterfaceV1Unregister;
      ObfReferenceObjectWithTag(*(PVOID *)(v16 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v17 = KeAcquireSpinLockRaiseToDpc(v12 + 55);
      v18 = (_QWORD *)v12[57];
      v19 = v26 + 14;
      if ( (_QWORD *)*v18 != v12 + 56 )
        __fastfail(3u);
      *v19 = v12 + 56;
      *((_QWORD *)v26 + 8) = v18;
      *v18 = v19;
      v12[57] = v19;
      KeReleaseSpinLock(v12 + 55, v17);
      _InterlockedIncrement((volatile signed __int32 *)(v12[3] + 1152LL));
      v20 = a3[1];
      v21 = v20;
      if ( v20 >= 0x603u )
      {
        v7 = 168LL;
        if ( *a3 >= 0xA8u )
        {
          *((_QWORD *)a3 + 19) = Xrb_SecureIsochAllocate;
          v21 = v20;
          if ( *((_DWORD *)a3 + 18) )
          {
            v26[20] = *((_DWORD *)a3 + 40);
            v21 = a3[1];
          }
          v11 = 1539;
          v8 = 168;
        }
      }
      if ( v21 >= 0x603u )
      {
        v7 = 200LL;
        if ( *a3 >= 0xC8u )
        {
          *((_QWORD *)a3 + 21) = Xrb_SelectInterfaceWithEndpointOffloadAllocate;
          *((_QWORD *)a3 + 23) = Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate;
          if ( *((_DWORD *)a3 + 18) )
          {
            v26[21] = *((_DWORD *)a3 + 44);
            if ( *((_DWORD *)a3 + 18) )
              v26[21] = *((_DWORD *)a3 + 44);
          }
          v11 = 1539;
          v8 = 200;
        }
      }
      a3[1] = v11;
      v9 = 0;
      *a3 = v8;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_49;
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x52u,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      a3,
      a4,
      v14);
  }
LABEL_46:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, a3[1], v7, 0x54u, v23);
LABEL_49:
  if ( v9 < 0 && v27 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v27,
      RootHub_USBDInterfaceV1Unregister,
      3535LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
  }
  return (unsigned int)v9;
}
