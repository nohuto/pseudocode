/*
 * XREFs of USBD_UrbFree @ 0x1C0007900
 * Callers:
 *     ParentCloseConfiguration @ 0x1C000EF18 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010BAC (GetUniqueIdFromCSInterface.c)
 *     GetDeviceDescriptor @ 0x1C0021DF8 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0021F20 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00222D0 (GetMsOsFeatureDescriptor.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002730C (FreeResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall USBD_UrbFree(USBD_HANDLE USBDHandle, PURB Urb)
{
  void (__fastcall *v4)(PURB); // rdx
  void (__fastcall *v5)(_QWORD); // rax

  if ( Urb )
  {
    if ( USBDHandle )
    {
      v4 = (void (__fastcall *)(PURB))*((_QWORD *)USBDHandle + 19);
      if ( v4 )
        v4(Urb);
      else
        ExFreePoolWithTag(Urb, *((_DWORD *)USBDHandle + 16));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 55, 0xFFFFFFFF) <= 1 )
      {
        if ( *((_BYTE *)USBDHandle + 225) )
        {
          v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
          if ( v5 )
            v5(*((_QWORD *)USBDHandle + 6));
          ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
        }
        else if ( WPP_MAIN_CB.DeviceQueue.Busy )
        {
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
        }
      }
    }
    else if ( WPP_MAIN_CB.DeviceQueue.Busy )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  else if ( WPP_MAIN_CB.DeviceQueue.Busy )
  {
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  }
}
