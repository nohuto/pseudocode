/*
 * XREFs of UsbDevice_Disconnect @ 0x1C0009090
 * Callers:
 *     _UcxControllerSetFailed @ 0x1C00117F0 (_UcxControllerSetFailed.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0009CF0 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  KIRQL v5; // r14
  _QWORD *v6; // rdi
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rbx
  _QWORD *result; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdi
  _QWORD *v15; // [rsp+30h] [rbp-18h] BYREF
  _QWORD **v16; // [rsp+38h] [rbp-10h]

  v15 = 0LL;
  v16 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00240C0);
  v4 = *(_QWORD *)(v3 + 24);
  v16 = &v15;
  v15 = &v15;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  if ( a2 )
  {
    v6 = (_QWORD *)(v3 + 48);
    for ( i = (_QWORD *)*v6; ; i = (_QWORD *)v8[8] )
    {
      v8 = i - 8;
      if ( v6 == i )
        break;
      if ( *((_DWORD *)v8 + (unsigned int)(*((_DWORD *)v8 + 69) - 1) + 71) == a2 )
        UsbDevice_WalkTree(v8, 0LL, UsbDevice_DisconnectCallback, &v15);
    }
  }
  else
  {
    UsbDevice_WalkTree(v3, 0LL, UsbDevice_DisconnectCallback, &v15);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v5);
  v9 = v15 - 26;
  result = v15;
  v11 = *v15;
  while ( 1 )
  {
    v14 = (_QWORD *)(v11 - 208);
    if ( &v15 == result )
      break;
    v12 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v13 = (_QWORD *)result[1], (_QWORD *)*v13 != result) )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    result[1] = 0LL;
    *result = 0LL;
    if ( *((_BYTE *)v9 + 763) )
      StateMachineEngine_EventAdd(v9 + 36, 3957522544LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v9[1],
      UsbDevice_DisconnectCallback,
      608LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v9 = v14;
    v11 = v14[26];
    result = v9 + 26;
  }
  return result;
}
