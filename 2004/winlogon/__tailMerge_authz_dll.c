/*
 * XREFs of __tailMerge_authz_dll @ 0x14003A03B
 * Callers:
 *     __imp_load_AuthziLogAuditEvent @ 0x14003A02F (__imp_load_AuthziLogAuditEvent.c)
 *     __imp_load_AuthzFreeAuditEvent @ 0x14003A0BA (__imp_load_AuthzFreeAuditEvent.c)
 *     __imp_load_AuthziInitializeAuditEventType @ 0x14003A267 (__imp_load_AuthziInitializeAuditEventType.c)
 *     __imp_load_AuthziInitializeAuditParams @ 0x14003A279 (__imp_load_AuthziInitializeAuditParams.c)
 *     __imp_load_AuthziInitializeAuditEvent @ 0x14003A28B (__imp_load_AuthziInitializeAuditEvent.c)
 *     __imp_load_AuthziFreeAuditEventType @ 0x14003A29D (__imp_load_AuthziFreeAuditEventType.c)
 *     __imp_load_AuthziSourceAudit @ 0x14003A2AF (__imp_load_AuthziSourceAudit.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14000B700 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_authz_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_AUTHZ_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
