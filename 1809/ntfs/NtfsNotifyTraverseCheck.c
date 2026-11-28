/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C020B7F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
