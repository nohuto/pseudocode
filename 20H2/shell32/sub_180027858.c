/*
 * XREFs of sub_180027858 @ 0x180027858
 * Callers:
 *     sub_18002771C @ 0x18002771C (sub_18002771C.c)
 * Callees:
 *     sub_18000D384 @ 0x18000D384 (sub_18000D384.c)
 *     sub_180027934 @ 0x180027934 (sub_180027934.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall sub_180027858(__int64 a1, __int64 a2, char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rbx
  struct DirectUI::Element *v8; // r14
  DirectUI::Element *v9; // rdx
  struct DirectUI::Element *result; // rax

  v3 = 0LL;
  if ( a2 && (unsigned int)sub_18000D384(a2) )
    v3 = (DirectUI::Element *)a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)sub_180027934(Parent) )
    v7 = v8;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    v9 = v3;
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(
                                         v7,
                                         v9);
  }
  result = DirectUI::Selector::GetSelection(v7);
  if ( result == (struct DirectUI::Element *)a2 )
  {
    v9 = 0LL;
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(
                                         v7,
                                         v9);
  }
  return result;
}
