/*
 * XREFs of sub_1C00122EC @ 0x1C00122EC
 * Callers:
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 * Callees:
 *     sub_1C0008310 @ 0x1C0008310 (sub_1C0008310.c)
 */

char __fastcall sub_1C00122EC(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  sub_1C0008310(
    qword_1C001A1B8,
    2u,
    1u,
    0x3Eu,
    (__int64)&unk_1C00154C8,
    (char)DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  DbgPrint(
    "0x%p UsbcDbgBreak called due to %s. For more details run: !rcdrlogdump usbccgp\n",
    DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  if ( IsDriverVerifying )
  {
    LOBYTE(IsDriverVerifying) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)IsDriverVerifying )
      __debugbreak();
  }
  return IsDriverVerifying;
}
