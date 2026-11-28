/*
 * XREFs of ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801BB810
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801C231C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801C418C (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801BBCF8 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowBanner(CAutoPlayHandlerChooser *this, int fShow)
{
  IPopupWindow *ptr; // rcx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  wchar_t *pszDetailText; // rdx
  IPopupWindow *v7; // rcx
  unsigned int dwDeferCookie; // [rsp+38h] [rbp+10h] BYREF

  if ( fShow )
  {
    dwDeferCookie = 0;
    ptr = this->_spPopupWindow.ptr_;
    if ( !ptr || ptr->StartDefer(ptr, &dwDeferCookie) >= 0 )
    {
      this->ShowSearching(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      v4 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v4);
      if ( Descendent )
      {
        pszDetailText = this->_pszDetailText;
        if ( pszDetailText )
          DirectUI::Element::SetContentString(Descendent, pszDetailText);
      }
      v7 = this->_spPopupWindow.ptr_;
      if ( v7 )
        v7->EndDefer(v7, dwDeferCookie);
    }
  }
}
