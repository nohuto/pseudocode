/*
 * XREFs of ?push_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C914
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023BE1C (-_Growmap@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_front(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Val)
{
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v5; // rdi
  bool v6; // zf
  unsigned __int64 Myoff; // rsi
  std::shared_ptr<IUIElementSnapshot const > **Map; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  std::shared_ptr<IUIElementSnapshot const > *v11; // rcx

  Mapsize = this->_Mapsize;
  if ( Mapsize <= this->_Mysize + 1 )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(this, (unsigned __int64)_Val);
    Mapsize = this->_Mapsize;
  }
  v5 = Mapsize - 1;
  v6 = ((Mapsize - 1) & this->_Myoff) == 0;
  this->_Myoff &= Mapsize - 1;
  Myoff = this->_Myoff;
  if ( v6 )
    Myoff = Mapsize;
  Map = this->_Map;
  v9 = Myoff - 1;
  v10 = v9 & v5;
  if ( !Map[v10] )
  {
    v11 = (std::shared_ptr<IUIElementSnapshot const > *)operator new(0x10uLL);
    if ( !v11 )
      std::_Xbad_alloc();
    this->_Map[v10] = v11;
    Map = this->_Map;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Map[v10],
    _Val);
  ++this->_Mysize;
  this->_Myoff = v9;
}
