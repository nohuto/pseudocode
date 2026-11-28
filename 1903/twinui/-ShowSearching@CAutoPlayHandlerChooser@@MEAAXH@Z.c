/*
 * XREFs of ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801703C0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801705DC (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowSearching(CAutoPlayHandlerChooser *this, int fShow)
{
  IPopupWindow *ptr; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rdi
  IPopupWindow *v12; // rcx
  wchar_t *pszSearchingDetailText; // [rsp+40h] [rbp+8h] BYREF
  unsigned int dwDeferCookie; // [rsp+48h] [rbp+10h] BYREF

  dwDeferCookie = 0;
  ptr = this->_spPopupWindow.ptr_;
  if ( !ptr || ptr->StartDefer(ptr, &dwDeferCookie) >= 0 )
  {
    v5 = StrToID(L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v5);
    v7 = StrToID(L"SearchingText");
    v8 = DirectUI::Element::FindDescendent(this->_peRoot, v7);
    v9 = StrToID(L"DetailText");
    v10 = DirectUI::Element::FindDescendent(this->_peRoot, v9);
    v11 = v10;
    if ( fShow )
    {
      this->ShowBanner(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      this->EnableSaveDefault(this, 0);
      if ( Descendent && v8 && v11 )
      {
        if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9977, &pszSearchingDetailText) >= 0 )
        {
          DirectUI::Element::SetContentString(v11, pszSearchingDetailText);
          CoTaskMemFree(pszSearchingDetailText);
        }
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetLayoutPos(v8, 1);
      }
    }
    else if ( Descendent && v8 && v10 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetContentString(v11, this->_pszDetailText);
    }
    v12 = this->_spPopupWindow.ptr_;
    if ( v12 )
      v12->EndDefer(v12, dwDeferCookie);
  }
  this->_fSearching = fShow;
}
