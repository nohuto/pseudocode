/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x180170180
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x18016ECF4 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801705DC (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int fShow,
        unsigned int dwContentType,
        int fIsVolume)
{
  IPopupWindow *ptr; // rcx
  wchar_t **p_pszDetailText; // rdi
  unsigned __int16 v9; // ax
  CAutoPlayHandlerChooser *v10; // rcx
  DirectUI::Element *Descendent; // rsi
  IPopupWindow *v12; // rcx
  wchar_t *ppszContentType; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  if ( fShow )
  {
    v14 = 0;
    ptr = this->_spPopupWindow.ptr_;
    if ( !ptr || ptr->StartDefer(ptr, &v14) >= 0 )
    {
      this->ShowSearching(this, 0);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(this->_pszToastText);
      p_pszDetailText = &this->_pszDetailText;
      CoTaskMemFree(this->_pszDetailText);
      v9 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v9);
      if ( Descendent )
      {
        if ( fIsVolume && CAutoPlayHandlerChooser::GetContentTypeString(v10, dwContentType, &ppszContentType) >= 0 )
        {
          if ( SHFormatResMessageArgAlloc(
                 (HINSTANCE__ *)&CLSID_OpenControlPanel,
                 9978,
                 &this->_pszDetailText,
                 ppszContentType) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *p_pszDetailText);
          SHFormatResMessageArgAlloc(
            (HINSTANCE__ *)&CLSID_OpenControlPanel,
            9994,
            &this->_pszToastText,
            ppszContentType);
          CoTaskMemFree(ppszContentType);
        }
        else
        {
          if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9979, &this->_pszDetailText) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *p_pszDetailText);
          SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9993, &this->_pszToastText);
        }
      }
      v12 = this->_spPopupWindow.ptr_;
      if ( v12 )
        v12->EndDefer(v12, v14);
    }
  }
}
