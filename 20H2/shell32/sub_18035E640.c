/*
 * XREFs of sub_18035E640 @ 0x18035E640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18035E640(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Button *Descendent; // rax
  DirectUI::Button *v7; // rsi

  if ( *(_DWORD *)(a2 + 12) || *(_DWORD *)(a2 + 16) != 1 )
    goto LABEL_18;
  if ( *(_WORD *)(a2 + 32) == 32 || *(_WORD *)(a2 + 32) == 13 )
    goto LABEL_9;
  if ( *(_WORD *)(a2 + 32) != 40 )
    goto LABEL_18;
  if ( *(_DWORD *)(a1 + 236) )
  {
LABEL_9:
    v4 = L"ActionButton";
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 232) )
      goto LABEL_18;
    v4 = L"SplitMenuButton";
  }
  v5 = StrToID(v4);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    if ( *(_DWORD *)(a2 + 20) )
    {
      if ( *(_DWORD *)(a2 + 20) != 1
        || *(DirectUI::Button **)(a1 + 240) != Descendent
        || !DirectUI::Button::GetPressed(Descendent) )
      {
        goto LABEL_18;
      }
      DirectUI::Button::SetPressed(v7, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v7 + 296LL))(v7);
    }
    else
    {
      *(_QWORD *)(a1 + 240) = Descendent;
      DirectUI::Button::SetPressed(Descendent, 1);
    }
    *(_BYTE *)(a2 + 8) = 1;
  }
LABEL_18:
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
}
