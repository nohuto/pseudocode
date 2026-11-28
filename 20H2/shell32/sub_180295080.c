/*
 * XREFs of sub_180295080 @ 0x180295080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802948FC @ 0x1802948FC (sub_1802948FC.c)
 */

__int64 __fastcall sub_180295080(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = -2147418113;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
  else
    sub_1802948FC(2147549183LL);
  return v2;
}
