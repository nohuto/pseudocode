/*
 * XREFs of sub_18045C508 @ 0x18045C508
 * Callers:
 *     sub_18045CAF4 @ 0x18045CAF4 (sub_18045CAF4.c)
 *     sub_18045FD08 @ 0x18045FD08 (sub_18045FD08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045C508(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) == 1 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2);
  return v4;
}
