/*
 * XREFs of sub_1803D606C @ 0x1803D606C
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 *     sub_1803D8850 @ 0x1803D8850 (sub_1803D8850.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803D606C(DirectUI::Element *a1, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rcx

  if ( *((_DWORD *)a1 + 99) && *((_DWORD *)a1 + 96) )
  {
    v4 = StrToID(L"headeranimation");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
    if ( a2 )
      DirectUI::Movie::Pause(Descendent);
    else
      DirectUI::Movie::Resume(Descendent);
  }
}
