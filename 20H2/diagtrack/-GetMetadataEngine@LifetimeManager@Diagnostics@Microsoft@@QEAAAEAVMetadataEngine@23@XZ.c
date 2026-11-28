/*
 * XREFs of ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180129A20
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7FDC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::MetadataEngine *__fastcall Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return (struct Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 235);
}
