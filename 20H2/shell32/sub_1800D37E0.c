/*
 * XREFs of sub_1800D37E0 @ 0x1800D37E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800D37E0(
        DirectUI::Layout *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  DirectUI::Element **v8; // rdi
  __int64 v9; // r14
  __int16 v10; // bx

  if ( a4 )
  {
    v8 = a3;
    v9 = a4;
    do
    {
      if ( DirectUI::Element::GetLayoutPos(*v8) == 4 )
        *((_QWORD *)a1 + 5) = *v8;
      v10 = StrToID(L"Overflowbutton");
      if ( DirectUI::Element::GetID(*v8) == v10 )
        *((_QWORD *)a1 + 4) = *v8;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  DirectUI::Layout::OnAdd(a1, a2, a3, a4);
}
