/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C7BC
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023BE1C (-_Growmap@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        std::shared_ptr<IUIElementSnapshot const > *_Val)
{
  unsigned __int64 Mysize; // rdx
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  std::shared_ptr<IUIElementSnapshot const > **Map; // rdx
  unsigned __int64 v9; // rsi
  std::shared_ptr<IUIElementSnapshot const > *v10; // rcx
  std::shared_ptr<IUIElementSnapshot const > *v11; // rdx
  const IUIElementSnapshot *Ptr; // rcx

  Mysize = this->_Mysize;
  Mapsize = this->_Mapsize;
  if ( Mapsize <= Mysize + 1 )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(this, Mysize);
    Mapsize = this->_Mapsize;
    Mysize = this->_Mysize;
  }
  v6 = Mapsize - 1;
  this->_Myoff &= v6;
  v7 = Mysize + this->_Myoff;
  Map = this->_Map;
  v9 = v6 & v7;
  if ( !Map[v9] )
  {
    v10 = (std::shared_ptr<IUIElementSnapshot const > *)operator new(0x10uLL);
    if ( !v10 )
      std::_Xbad_alloc();
    this->_Map[v9] = v10;
    Map = this->_Map;
  }
  v11 = Map[v9];
  v11->_Ptr = 0LL;
  v11->_Rep = 0LL;
  if ( v11 != _Val )
  {
    v11->_Rep = _Val->_Rep;
    _Val->_Rep = 0LL;
    Ptr = v11->_Ptr;
    v11->_Ptr = _Val->_Ptr;
    _Val->_Ptr = Ptr;
  }
  ++this->_Mysize;
}
