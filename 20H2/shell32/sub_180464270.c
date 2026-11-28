/*
 * XREFs of sub_180464270 @ 0x180464270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180464270(DirectUI::Element *a1, struct DirectUI::Element **a2, unsigned int a3, unsigned int a4)
{
  __int16 v8; // bx
  __int16 v9; // bx

  if ( a3 == 1
    && ((v8 = StrToID(L"CBE_Glyph"), DirectUI::Element::GetID(*a2) == v8)
     || (v9 = StrToID(L"CBE_Content"), DirectUI::Element::GetID(*a2) == v9)) )
  {
    return DirectUI::Element::Insert(a1, a2, 1u, a4);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD *, struct DirectUI::Element **, _QWORD))(**((_QWORD **)a1 + 30) + 128LL))(
             *((_QWORD **)a1 + 30),
             a2,
             a3);
  }
}
