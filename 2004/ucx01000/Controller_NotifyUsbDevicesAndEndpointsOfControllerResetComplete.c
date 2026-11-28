/*
 * XREFs of Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1C0008DC0
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C001D650 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // bl
  __int64 v4; // rdi
  _QWORD *result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rbx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

  v10[2] = 0LL;
  v10[1] = v10;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v10[0] = v10;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_NotifyControllerResetCompleteCallback,
    (__int64)v10);
  KeReleaseSpinLock(v1, v3);
  v4 = v10[0] - 224LL;
  result = (_QWORD *)v10[0];
  v6 = *(_QWORD *)v10[0];
  while ( 1 )
  {
    v9 = v6 - 224;
    if ( v10 == result )
      break;
    v7 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v8 = (_QWORD *)result[1], (_QWORD *)*v8 != result) )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v4 + 288), 0xEBE3004F);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2902LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    v4 = v9;
    v6 = *(_QWORD *)(v9 + 224);
    result = (_QWORD *)(v4 + 224);
  }
  return result;
}
