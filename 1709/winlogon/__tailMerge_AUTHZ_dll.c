/*
 * XREFs of __tailMerge_AUTHZ_dll @ 0x140032C54
 * Callers:
 *     __imp_load_AuthziLogAuditEvent @ 0x140032C48 (__imp_load_AuthziLogAuditEvent.c)
 *     __imp_load_AuthzFreeAuditEvent @ 0x140032CCD (__imp_load_AuthzFreeAuditEvent.c)
 *     __imp_load_AuthziInitializeAuditEventType @ 0x140032D8A (__imp_load_AuthziInitializeAuditEventType.c)
 *     __imp_load_AuthziInitializeAuditParams @ 0x140032D96 (__imp_load_AuthziInitializeAuditParams.c)
 *     __imp_load_AuthziInitializeAuditEvent @ 0x140032DA2 (__imp_load_AuthziInitializeAuditEvent.c)
 *     __imp_load_AuthziFreeAuditEventType @ 0x140032DAE (__imp_load_AuthziFreeAuditEventType.c)
 *     __imp_load_AuthziSourceAudit @ 0x140032E3F (__imp_load_AuthziSourceAudit.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002CBC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_AUTHZ_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_AUTHZ_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
