/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C0010038
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003C70 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     MPf_SetWakeOnConnect @ 0x1C00083B8 (MPf_SetWakeOnConnect.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000EE2C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C001B058 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_SelectConfiguration @ 0x1C001B9E0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 *     MPx_InitializeHsbController @ 0x1C00221AC (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C0022634 (MPx_InitializeHsbTt.c)
 *     USBPORT_GetCurrentFrame @ 0x1C0038DB0 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C0038FE0 (USBPORT_InvalidFunction.c)
 *     USBPORT_IsochTransfer @ 0x1C0039060 (USBPORT_IsochTransfer.c)
 *     USBPORT_NotSupported @ 0x1C00396E0 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C0039A10 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C0039DA0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C0039E90 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C0039FF0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectInterface @ 0x1C003F450 (USBPORT_SelectInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetUSBDError(__int64 a1, int a2)
{
  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  switch ( a2 )
  {
    case -2147483136:
    case -2147482880:
    case -2147482112:
    case -1073739264:
      return 3221225485LL;
    case -1073738240:
      return 3221225659LL;
    case -1073737728:
      return 3221225626LL;
    case -1073713152:
      return 3221225629LL;
    case -1073676288:
      return 3221225760LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
