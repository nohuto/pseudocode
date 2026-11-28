/*
 * XREFs of ?OnAdd@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z @ 0x1800D0A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnAdd(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  struct DirectUI::Element **v8; // rdi
  __int64 v9; // r14
  __int16 v10; // bx

  if ( a4 )
  {
    v8 = a3;
    v9 = a4;
    do
    {
      if ( DirectUI::Element::GetLayoutPos(*v8) == 4 )
        *((_QWORD *)this + 5) = *v8;
      v10 = StrToID(L"Overflowbutton");
      if ( DirectUI::Element::GetID(*v8) == v10 )
        *((_QWORD *)this + 4) = *v8;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  DirectUI::Layout::OnAdd(this, a2, a3, a4);
}
