/*
 * XREFs of UsbDevice_WalkTree @ 0x1C0009000
 * Callers:
 *     UsbDevice_Disconnect @ 0x1C0008490 (UsbDevice_Disconnect.c)
 *     UsbDevice_WalkTree @ 0x1C0009000 (UsbDevice_WalkTree.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C000A2F4 (UsbDevice_TreePurgeFromHub.c)
 *     ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C00160B4 (ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 *     ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0016240 (ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset.c)
 *     Etw_UcxDeviceTreeRundown @ 0x1C001B67C (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0009000 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall UsbDevice_WalkTree(__int64 a1, char a2, char *a3, __int64 a4)
{
  char *result; // rax
  __int64 v8; // rdx
  char *v9; // rdi
  char *v10; // rbx

  result = a3;
  if ( a2 || !*(_BYTE *)(a1 + 396) )
  {
    ((void (__fastcall *)(__int64, __int64))a3)(a1, a4);
    v9 = (char *)(a1 + 48);
    for ( result = *(char **)(a1 + 48); ; result = (char *)*((_QWORD *)v10 + 8) )
    {
      v10 = result - 64;
      if ( v9 == result )
        break;
      LOBYTE(v8) = a2;
      UsbDevice_WalkTree(result - 64, v8, a3, a4);
    }
  }
  return result;
}
