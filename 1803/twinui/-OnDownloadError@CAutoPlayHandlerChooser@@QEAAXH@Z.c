/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1800F9130
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z @ 0x1800FB8F4 (-_OnDownloadError@AutoPlayTile@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1803BAB84 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnDownloadError(DirectUI::Element **this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 v6; // r9
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(this[29], v4);
  if ( Descendent && (int)SHFormatResMessageArgAlloc(&_ImageBase, a2, &pv, v6) >= 0 )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    CoTaskMemFree(pv);
  }
  v7 = this[35];
  if ( v7 && *((_DWORD *)v7 + 97) )
  {
    v8 = StrToID(L"DetailText");
    v9 = DirectUI::Element::FindDescendent(this[29], v8);
    if ( v9 )
      DirectUI::Element::SetLayoutPos(v9, -3);
  }
}
