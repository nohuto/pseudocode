/*
 * XREFs of ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023DAC4
 * Callers:
 *     ??1?$stack@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18023CACC (--1-$stack@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$deque@V-$ComPtr@UIUIAutomationEle.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(
        std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *this)
{
  unsigned __int64 Mysize; // rcx

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_Map[((Mysize - 1 + this->_Myoff) >> 1) & (this->_Mapsize - 1)][((_DWORD)Mysize - 1 + LODWORD(this->_Myoff)) & 1]);
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
  }
}
