/*
 * XREFs of UsbDevice_WalkTree @ 0x1C0005C7C
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C0004CE8 (Etw_UcxDeviceTreeRundown.c)
 *     UsbDevice_Disconnect @ 0x1C0005AB0 (UsbDevice_Disconnect.c)
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C00081C8 (UsbDevice_TreePurgeFromHub.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1C0008690 (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1C0008DC0 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall UsbDevice_WalkTree(__int64 a1, char a2, void (__fastcall *a3)(__int64, __int64), __int64 a4)
{
  _UNKNOWN **result; // rax
  __int64 v9; // rdx
  _UNKNOWN **v10; // rdi
  _UNKNOWN **v11; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 || !*(_BYTE *)(a1 + 396) )
  {
    a3(a1, a4);
    v10 = (_UNKNOWN **)(a1 + 48);
    for ( result = *(_UNKNOWN ***)(a1 + 48); ; result = (_UNKNOWN **)v11[8] )
    {
      v11 = result - 8;
      if ( v10 == result )
        break;
      LOBYTE(v9) = a2;
      UsbDevice_WalkTree(result - 8, v9, a3, a4);
    }
  }
  return result;
}
