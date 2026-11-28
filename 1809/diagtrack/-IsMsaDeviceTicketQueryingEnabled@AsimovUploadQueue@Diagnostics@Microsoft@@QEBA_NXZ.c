/*
 * XREFs of ?IsMsaDeviceTicketQueryingEnabled@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014948
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18007C170 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AsimovUploadQueue::IsMsaDeviceTicketQueryingEnabled(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  return *((_BYTE *)this + 440) != 0;
}
