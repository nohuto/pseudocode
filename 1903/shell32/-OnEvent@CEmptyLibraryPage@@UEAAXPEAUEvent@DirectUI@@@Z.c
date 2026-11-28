/*
 * XREFs of ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FE410
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802F6AD0 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803FE6E4 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 */

void __fastcall CEmptyLibraryPage::OnEvent(CEmptyLibraryPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==(&v5, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton") == ID )
      {
        CEmptyLibraryPage::_AddLocation(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
