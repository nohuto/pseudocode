/*
 * XREFs of sub_18024FF30 @ 0x18024FF30
 * Callers:
 *     sub_18025F810 @ 0x18025F810 (sub_18025F810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024FF30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64); // r9
  __int64 v5; // rax

  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v3 + 32) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(v3 + 32))(
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 - 8),
             a2,
             a3);
  v4 = *(__int64 (__fastcall **)(__int64))(v3 + 24);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v5 )
    v5 = *(_QWORD *)(a1 - 8);
  return v4(v5);
}
