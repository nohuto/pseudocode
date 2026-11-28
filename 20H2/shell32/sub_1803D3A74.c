/*
 * XREFs of sub_1803D3A74 @ 0x1803D3A74
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 *     sub_1803D554C @ 0x1803D554C (sub_1803D554C.c)
 *     sub_1803D59A0 @ 0x1803D59A0 (sub_1803D59A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803D3A74(DirectUI::Element *a1, int a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)a1 + 96) )
  {
    if ( *((_DWORD *)a1 + 99) )
    {
      v4 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(a1, v4);
      DirectUI::Movie::LoadFromResource(Descendent, hInstance, dword_18063A8BC[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
