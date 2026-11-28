/*
 * XREFs of UsbDevice_TreePurgeFromHub @ 0x1C00081C8
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_TreePurgeFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v5; // bl
  __int64 v6; // rdi
  _QWORD *result; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // r8
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 24);
  v13 = 0LL;
  v12[1] = v12;
  v12[0] = v12;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 488));
  UsbDevice_WalkTree(a1, 1, (void (__fastcall *)(__int64, __int64))UsbDevice_TreePurgeCallback, (__int64)v12);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 488), v5);
  *(_QWORD *)(v2 + 1160) = a2;
  *(_DWORD *)(v2 + 1168) = v13;
  v6 = v12[0] - 240LL;
  result = (_QWORD *)v12[0];
  v8 = *(_QWORD *)v12[0];
  while ( 1 )
  {
    v9 = v8 - 240;
    if ( v12 == result )
      break;
    v10 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v11 = (_QWORD *)result[1], (_QWORD *)*v11 != result) )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v6 + 288), 0xEBE301B0);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 8),
      UsbDevice_TreePurgeCallback,
      2968LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v6 = v9;
    v8 = *(_QWORD *)(v9 + 240);
    result = (_QWORD *)(v6 + 240);
  }
  return result;
}
