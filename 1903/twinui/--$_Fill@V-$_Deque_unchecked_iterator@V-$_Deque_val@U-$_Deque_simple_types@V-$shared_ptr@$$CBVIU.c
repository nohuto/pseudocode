/*
 * XREFs of ??$_Fill@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023B02C
 * Callers:
 *     ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023B3A8 (--$fill@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSna.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::_Fill<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_First,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Last,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Val)
{
  unsigned __int64 Myoff; // rbp
  unsigned __int64 i; // rdi
  std::shared_ptr<IUIElementSnapshot const > *v7; // rbx
  const IUIElementSnapshot **v8; // rax
  std::_Ref_count_base *v9; // rdx
  const IUIElementSnapshot *v10; // rdx
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v12; // [rsp+20h] [rbp-18h] BYREF

  Myoff = _Last->_Myoff;
  for ( i = _First->_Myoff; i != Myoff; _First->_Myoff = i )
  {
    v7 = _First->_Mycont->_Map[i & (_First->_Mycont->_Mapsize - 1)];
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v12,
      _Val);
    v9 = (std::_Ref_count_base *)v8[1];
    v8[1] = (const IUIElementSnapshot *)v7->_Rep;
    v7->_Rep = v9;
    v10 = *v8;
    *v8 = v7->_Ptr;
    Rep = v12._Rep;
    v7->_Ptr = v10;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    ++i;
  }
}
