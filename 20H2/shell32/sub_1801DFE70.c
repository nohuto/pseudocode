/*
 * XREFs of sub_1801DFE70 @ 0x1801DFE70
 * Callers:
 *     sub_1800454D8 @ 0x1800454D8 (sub_1800454D8.c)
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E16E4 @ 0x1801E16E4 (sub_1801E16E4.c)
 */

void __fastcall sub_1801DFE70(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)sub_1801E16E4() >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1806DA7E0 + 32LL))(qword_1806DA7E0, a1);
  }
}
