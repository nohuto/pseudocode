/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C878
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023BE1C (-_Growmap@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Val)
{
  unsigned __int64 Mysize; // r8
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  std::shared_ptr<IUIElementSnapshot const > **Map; // rcx
  std::shared_ptr<IUIElementSnapshot const > *v9; // rcx

  Mysize = this->_Mysize;
  Mapsize = this->_Mapsize;
  if ( Mapsize <= Mysize + 1 )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(this, (unsigned __int64)_Val);
    Mapsize = this->_Mapsize;
    Mysize = this->_Mysize;
  }
  v6 = Mapsize - 1;
  this->_Myoff &= v6;
  v7 = v6 & (Mysize + this->_Myoff);
  Map = this->_Map;
  if ( !Map[v7] )
  {
    v9 = (std::shared_ptr<IUIElementSnapshot const > *)operator new(0x10uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    this->_Map[v7] = v9;
    Map = this->_Map;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Map[v7],
    _Val);
  ++this->_Mysize;
}
