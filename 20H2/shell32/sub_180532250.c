/*
 * XREFs of sub_180532250 @ 0x180532250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532250(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 176) + 24LL))(
           a1 + 176,
           *(_QWORD *)(a1 + 200),
           a2,
           a3,
           a4,
           0LL);
}
