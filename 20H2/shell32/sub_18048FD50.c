/*
 * XREFs of sub_18048FD50 @ 0x18048FD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048FD50(__int64 a1, __int64 a2)
{
  int v3; // ebx

  v3 = sub_1800FC7B4((__int64 *)(a1 + 56), a2);
  if ( v3 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return (unsigned int)v3;
}
