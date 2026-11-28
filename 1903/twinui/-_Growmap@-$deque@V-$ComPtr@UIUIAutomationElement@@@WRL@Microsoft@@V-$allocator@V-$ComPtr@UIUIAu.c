/*
 * XREFs of ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023D788
 * Callers:
 *     ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023DB20 (-push_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIA.c)
 *     ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023E8C8 (--$emplace_back@V-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_excepti.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(
        std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *this,
        unsigned __int64 _Count)
{
  unsigned __int64 Mapsize; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  char *v7; // r14
  __int64 v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **Map; // rdx
  char *v12; // rcx
  char *v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  char *v16; // rax
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **v17; // rcx

  Mapsize = this->_Mapsize;
  v4 = 1LL;
  if ( Mapsize )
    v4 = Mapsize;
  while ( 1 )
  {
    v5 = v4 - Mapsize;
    if ( v4 != Mapsize && v4 >= 8 )
      break;
    if ( 0xFFFFFFFFFFFFFFFLL - v4 < v4 )
      std::_Xlength_error("deque<T> too long");
    v4 *= 2LL;
  }
  v6 = this->_Myoff >> 1;
  if ( v4 > 0x1FFFFFFFFFFFFFFFLL || (v7 = (char *)operator new(8 * v4)) == 0LL )
    std::_Xbad_alloc();
  v8 = 8 * v6;
  v9 = (8 * this->_Mapsize - 8 * v6) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v7[8 * v6], &this->_Map[v6], v9);
  Map = this->_Map;
  v12 = &v10[v9];
  if ( v6 > v5 )
  {
    memmove_0(v12, Map, 8 * v5);
    v16 = (char *)memmove_0(v7, &this->_Map[v5], (v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v5 )
      goto LABEL_19;
    v14 = v16;
    v15 = 8 * v5;
    goto LABEL_18;
  }
  v13 = (char *)memmove_0(v12, Map, 8 * v6) + v8;
  if ( v5 != v6 )
    memset_0(v13, 0, 8 * (v5 - v6));
  if ( v6 )
  {
    v14 = v7;
    v15 = 8 * v6;
LABEL_18:
    memset_0(v14, 0, v15);
  }
LABEL_19:
  v17 = this->_Map;
  if ( v17 )
    operator delete(v17);
  this->_Mapsize += v5;
  this->_Map = (wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **)v7;
}
