/*
 * XREFs of USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPf_SetWakeOnConnect @ 0x1C00077D0 (MPf_SetWakeOnConnect.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009CE4 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010F30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     MPx_InitializeHsbController @ 0x1C001DCC8 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C001E134 (MPx_InitializeHsbTt.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C003A6C0 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_USBDStatus(int a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = -1073709056;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 3 )
            return (unsigned int)-1073738240;
          else
            return (unsigned int)-2147481600;
        }
        else
        {
          return (unsigned int)-2147481856;
        }
      }
      else
      {
        return (unsigned int)-1073737728;
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
