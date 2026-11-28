/*
 * XREFs of NtfsNotifyTraverseCheckEx @ 0x1C00AEF60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 */

char __fastcall NtfsNotifyTraverseCheckEx(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  ACCESS_MASK v3; // r9d

  v3 = (*(_DWORD *)(a1 + 4) >> 2) & 0x20;
  if ( byte_1C0090774 )
    v3 |= 1u;
  return NtfsNotifyAccessCheck(a1, a2, a3, v3);
}
