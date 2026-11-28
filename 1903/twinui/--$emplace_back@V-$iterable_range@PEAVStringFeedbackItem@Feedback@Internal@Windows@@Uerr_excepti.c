/*
 * XREFs of ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023E8C8
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802424E8 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023D788 (-_Growmap@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

void __fastcall std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *this,
        wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *_V0)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 Myoff; // r8
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **Map; // rcx
  char v11; // di
  unsigned __int64 v12; // rsi
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *v13; // rcx

  Mysize = this->_Mysize;
  v5 = Mysize;
  Myoff = this->_Myoff;
  if ( (((_BYTE)Mysize + (_BYTE)Myoff) & 1) == 0 && this->_Mapsize <= (Mysize + 2) >> 1 )
  {
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(this, (unsigned __int64)_V0);
    Myoff = this->_Myoff;
    v5 = this->_Mysize;
  }
  Mapsize = this->_Mapsize;
  v8 = Myoff & (2 * Mapsize - 1);
  v9 = Mapsize - 1;
  Map = this->_Map;
  this->_Myoff = v8;
  v11 = v8 + v5;
  v12 = ((v8 + v5) >> 1) & v9;
  if ( !Map[v12] )
  {
    v13 = (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *)operator new(0x10uLL);
    if ( !v13 )
      std::_Xbad_alloc();
    this->_Map[v12] = v13;
    Map = this->_Map;
  }
  Map[v12][v11 & 1] = (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>)_V0->m_iterable;
  ++this->_Mysize;
}
