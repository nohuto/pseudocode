/*
 * XREFs of ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18014E734
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9FFC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return (struct Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 225);
}
