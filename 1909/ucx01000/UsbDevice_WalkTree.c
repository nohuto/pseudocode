/*
 * XREFs of UsbDevice_WalkTree @ 0x1C0009CF0
 * Callers:
 *     UsbDevice_Disconnect @ 0x1C0009090 (UsbDevice_Disconnect.c)
 *     UsbDevice_WalkTree @ 0x1C0009CF0 (UsbDevice_WalkTree.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C000B440 (UsbDevice_TreePurgeFromHub.c)
 *     ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0018804 (ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 *     ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0018990 (ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C001E458 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0009CF0 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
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
