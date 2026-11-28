/*
 * XREFs of sub_180493080 @ 0x180493080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180493080(_QWORD *a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
           a2,
           a1[1],
           a1[2],
           0LL,
           a1[3]);
}
