/*
 * XREFs of ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023DB20
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023D788 (-_Growmap@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

void __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::push_back(
        std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *this,
        const Microsoft::WRL::ComPtr<IUIAutomationElement> *_Val)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 Myoff; // r8
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v8; // rax
  char v9; // di
  __int64 v10; // rsi
  Microsoft::WRL::ComPtr<IUIAutomationElement> **Map; // rax
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v12; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v13; // rcx

  Mysize = this->_Mysize;
  v5 = Mysize;
  Myoff = this->_Myoff;
  if ( (((_BYTE)Mysize + (_BYTE)Myoff) & 1) == 0 && this->_Mapsize <= (Mysize + 2) >> 1 )
  {
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(
      (std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *)this,
      (unsigned __int64)_Val);
    Myoff = this->_Myoff;
    v5 = this->_Mysize;
  }
  Mapsize = this->_Mapsize;
  v8 = Myoff & (2 * Mapsize - 1);
  this->_Myoff = v8;
  v9 = v8 + v5;
  v10 = ((v8 + v5) >> 1) & (Mapsize - 1);
  Map = this->_Map;
  if ( !Map[v10] )
  {
    v12 = (Microsoft::WRL::ComPtr<IUIAutomationElement> *)operator new(0x10uLL);
    if ( !v12 )
      std::_Xbad_alloc();
    this->_Map[v10] = v12;
    Map = this->_Map;
  }
  v13 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&Map[v10][v9 & 1];
  v13->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)_Val->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  ++this->_Mysize;
}
