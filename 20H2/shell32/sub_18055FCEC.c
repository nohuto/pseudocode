/*
 * XREFs of sub_18055FCEC @ 0x18055FCEC
 * Callers:
 *     sub_180306710 @ 0x180306710 (sub_180306710.c)
 *     sub_180311FB4 @ 0x180311FB4 (sub_180311FB4.c)
 *     sub_1803129C4 @ 0x1803129C4 (sub_1803129C4.c)
 *     sub_18031563C @ 0x18031563C (sub_18031563C.c)
 *     sub_18040E7BC @ 0x18040E7BC (sub_18040E7BC.c)
 *     sub_180469800 @ 0x180469800 (sub_180469800.c)
 *     sub_18046ECFC @ 0x18046ECFC (sub_18046ECFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall sub_18055FCEC(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 80LL))(v4, a2) )
      break;
  }
  return i;
}
