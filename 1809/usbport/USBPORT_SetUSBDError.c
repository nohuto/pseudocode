/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C000C4B0
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004E1C (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_CloneDevice @ 0x1C000580C (USBPORT_CloneDevice.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007184 (USBPORT_Core_CompleteAbortRequest.c)
 *     MPf_SetWakeOnConnect @ 0x1C00077D0 (MPf_SetWakeOnConnect.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C0009CE4 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000B374 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     MPx_InitializeHsbController @ 0x1C001DCC8 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C001E134 (MPx_InitializeHsbTt.c)
 *     USBPORT_SelectConfiguration @ 0x1C001F170 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001F538 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_GetCurrentFrame @ 0x1C003B9E0 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C003BC10 (USBPORT_InvalidFunction.c)
 *     USBPORT_IsochTransfer @ 0x1C003BC90 (USBPORT_IsochTransfer.c)
 *     USBPORT_NotSupported @ 0x1C003C320 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C003C650 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C003C9E0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C003CAD0 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003CC30 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF8C (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectInterface @ 0x1C0042320 (USBPORT_SelectInterface.c)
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
