/*
 * XREFs of USBD_BuildRegisterCompositeDevice @ 0x1C0014DB4
 * Callers:
 *     sub_1C0028218 @ 0x1C0028218 (sub_1C0028218.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_BuildRegisterCompositeDevice(
        USBD_HANDLE USBDHandle,
        COMPOSITE_DEVICE_CAPABILITIES CapabilityFlags,
        ULONG FunctionCount,
        PREGISTER_COMPOSITE_DEVICE RegisterCompositeDevice)
{
  *(_QWORD *)&RegisterCompositeDevice->Version = 0LL;
  RegisterCompositeDevice->Reserved = 0LL;
  *(_QWORD *)&RegisterCompositeDevice->CapabilityFlags = 0LL;
  *(_DWORD *)&RegisterCompositeDevice->Version = 1573120;
  RegisterCompositeDevice->CapabilityFlags = CapabilityFlags;
  RegisterCompositeDevice->FunctionCount = FunctionCount;
  RegisterCompositeDevice->Reserved = (USBDI_HANDLE)*((_QWORD *)USBDHandle + 6);
}
