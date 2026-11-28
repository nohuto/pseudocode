/*
 * XREFs of ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802360C0
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180190E58 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BE7E4 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236234 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

PSID *__fastcall Microsoft::Diagnostics::ApiServer::ApiServer(PSID *this)
{
  *this = 0LL;
  Microsoft::Diagnostics::ApiServer::AllocateAdminSid(this);
  return this;
}
