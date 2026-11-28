/*
 * XREFs of sub_1804E4B10 @ 0x1804E4B10
 * Callers:
 *     sub_1804E5190 @ 0x1804E5190 (sub_1804E5190.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E4734 @ 0x1804E4734 (sub_1804E4734.c)
 */

__int64 __fastcall sub_1804E4B10(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24)) )
    return (unsigned int)sub_1804E4734((_QWORD *)a1, 255);
  return v2;
}
