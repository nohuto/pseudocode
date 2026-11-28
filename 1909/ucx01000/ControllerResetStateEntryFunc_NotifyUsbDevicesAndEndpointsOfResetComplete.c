/*
 * XREFs of ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0018804
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0018950 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0009CF0 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // bl
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rbx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v11[2] = 0LL;
  v11[1] = v11;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v11[0] = v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_NotifyControllerResetCompleteCallback,
    (__int64)v11);
  KeReleaseSpinLock(v1, v3);
  v4 = v11[0] - 224LL;
  v5 = (_QWORD *)v11[0];
  v6 = *(_QWORD *)v11[0];
  while ( 1 )
  {
    v9 = v6 - 224;
    if ( v11 == v5 )
      break;
    v7 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v8 = (_QWORD *)v5[1], (_QWORD *)*v8 != v5) )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v5[1] = 0LL;
    *v5 = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v4 + 288), 0xEBE3004F);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2902LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    v4 = v9;
    v6 = *(_QWORD *)(v9 + 224);
    v5 = (_QWORD *)(v4 + 224);
  }
  return 3957588034LL;
}
