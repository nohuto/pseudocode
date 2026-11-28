/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016DE30
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180177F50 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801781CC (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x18017829C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016DC4C (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerGroup(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandlerList *pList,
        wchar_t *pszGroupLabel,
        tag_GROUPIDS iGroupID)
{
  __int64 v6; // r13
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r12
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rsi
  int i; // ebx
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+20h] [rbp-38h] BYREF
  int nHandlers; // [rsp+68h] [rbp+10h] BYREF

  v6 = iGroupID;
  v8 = pList->GetCount(pList, &nHandlers);
  if ( v8 >= 0 && nHandlers > 0 )
  {
    v9 = StrToID(g_rgGroupTitleElements[v6]);
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v9);
    v11 = StrToID(g_rgGroupItemElements[v6]);
    v12 = DirectUI::Element::FindDescendent(this->_peRoot, v11);
    v13 = v12;
    if ( Descendent )
    {
      if ( v12 )
      {
        if ( pszGroupLabel )
        {
          v8 = DirectUI::Element::SetContentString(Descendent, pszGroupLabel);
          if ( v8 < 0 )
            return (unsigned int)v8;
          v8 = DirectUI::Element::SetLayoutPos(Descendent, 1);
          this->_fShowingHeaders = 1;
        }
        if ( v8 >= 0 )
        {
          v8 = DirectUI::Element::SetLayoutPos(v13, 1);
          if ( v8 >= 0 )
          {
            for ( i = 0; i < nHandlers; ++i )
            {
              spHandler.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
              if ( pList->GetAt(pList, i, (IAutoplayHandler **)&spHandler) >= 0 )
                CAutoPlayHandlerChooser::AddHandler(this, v13, spHandler.ptr_, (tag_GROUPIDS)v6);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
