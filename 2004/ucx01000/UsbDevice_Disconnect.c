/*
 * XREFs of UsbDevice_Disconnect @ 0x1C0005AB0
 * Callers:
 *     _UcxControllerSetFailed @ 0x1C0008CD0 (_UcxControllerSetFailed.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  KIRQL v5; // r14
  __int64 v6; // rbx
  _QWORD *result; // rax
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rdi
  _QWORD *i; // rax
  _QWORD *v14; // rbx
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00288C0);
  v4 = *(_QWORD *)(v3 + 24);
  v15[1] = v15;
  v15[0] = v15;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  if ( a2 )
  {
    v12 = (_QWORD *)(v3 + 48);
    for ( i = (_QWORD *)*v12; ; i = (_QWORD *)v14[8] )
    {
      v14 = i - 8;
      if ( v12 == i )
        break;
      if ( *((_DWORD *)v14 + (unsigned int)(*((_DWORD *)v14 + 69) - 1) + 71) == a2 )
        UsbDevice_WalkTree(v14, 0LL, UsbDevice_DisconnectCallback, v15);
    }
  }
  else
  {
    UsbDevice_WalkTree(v3, 0LL, UsbDevice_DisconnectCallback, v15);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v5);
  v6 = v15[0] - 208LL;
  result = (_QWORD *)v15[0];
  v8 = *(_QWORD *)v15[0];
  while ( 1 )
  {
    v9 = v8 - 208;
    if ( v15 == result )
      break;
    v10 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v11 = (_QWORD *)result[1], (_QWORD *)*v11 != result) )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    result[1] = 0LL;
    *result = 0LL;
    if ( *(_BYTE *)(v6 + 763) )
      StateMachineEngine_EventAdd(v6 + 288, 3957522544LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 8),
      UsbDevice_DisconnectCallback,
      608LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v6 = v9;
    v8 = *(_QWORD *)(v9 + 208);
    result = (_QWORD *)(v6 + 208);
  }
  return result;
}
