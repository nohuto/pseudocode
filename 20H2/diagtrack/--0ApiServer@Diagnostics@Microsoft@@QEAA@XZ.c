/*
 * XREFs of ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180235EA0
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180182258 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BC5FC (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236014 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

PSID *__fastcall Microsoft::Diagnostics::ApiServer::ApiServer(PSID *this)
{
  *this = 0LL;
  Microsoft::Diagnostics::ApiServer::AllocateAdminSid(this);
  return this;
}
