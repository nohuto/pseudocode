/*
 * XREFs of sub_1800D1208 @ 0x1800D1208
 * Callers:
 *     sub_1800D0230 @ 0x1800D0230 (sub_1800D0230.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_1800D128C @ 0x1800D128C (sub_1800D128C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D1208(DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // esi
  DirectUI::Element *Parent; // rdi
  __int64 v5; // rbx

  v3 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    do
    {
      v5 = qword_1806DA0C0;
      if ( (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent) == v5 )
        break;
      Parent = DirectUI::Element::GetParent(Parent);
    }
    while ( Parent );
    if ( Parent )
    {
      sub_1800D128C(Parent, a2);
      return 0;
    }
  }
  return v3;
}
