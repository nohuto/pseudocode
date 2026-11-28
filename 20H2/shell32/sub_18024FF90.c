/*
 * XREFs of sub_18024FF90 @ 0x18024FF90
 * Callers:
 *     sub_18012F8C0 @ 0x18012F8C0 (sub_18012F8C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024FF90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax

  v3 = *(_QWORD *)(a1 - 8);
  v4 = *(_QWORD *)(a1 - 24);
  v5 = v3;
  if ( *(_QWORD *)(a1 + 16) )
    v5 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(v4 + 64) )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v4 + 64))(v5, v3, a2, a3);
  if ( v5 )
    v3 = v5;
  return (*(__int64 (__fastcall **)(__int64))(v4 + 48))(v3);
}
