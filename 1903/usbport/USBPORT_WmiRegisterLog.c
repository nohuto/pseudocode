/*
 * XREFs of USBPORT_WmiRegisterLog @ 0x1C00224EC
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 */

void __fastcall USBPORT_WmiRegisterLog(PDEVICE_OBJECT DeviceObject)
{
  _QWORD *DeviceExtension; // rdi

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( !*((_BYTE *)DeviceExtension + 5778) )
  {
    memset(DeviceExtension + 673, 0, 0x40uLL);
    DeviceExtension[677] = 0LL;
    DeviceExtension[678] = 0LL;
    DeviceExtension[679] = 0LL;
    DeviceExtension[674] = &GuidList;
    DeviceExtension[675] = USBPORT_QueryWmiRegInfo;
    DeviceExtension[676] = USBPORT_QueryWmiDataBlock;
    DeviceExtension[680] = USBPORT_FunctionControl;
    *((_DWORD *)DeviceExtension + 1346) = 3;
    if ( IoWMIRegistrationControl(DeviceObject, 1u) >= 0 )
      *((_BYTE *)DeviceExtension + 5778) = 1;
  }
}
