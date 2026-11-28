/*
 * XREFs of ??1?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x18023F74C
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$7 @ 0x180242833 (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$7.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$2 @ 0x18024283F (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::~deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        std::queue<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>> *this)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 Mapsize; // rdi
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *v4; // rcx
  wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> **Map; // rcx
  std::_Container_proxy *Myproxy; // rcx

  Mysize = this->c._Mysize;
  while ( Mysize )
  {
    this->c._Mysize = --Mysize;
    if ( !Mysize )
    {
      this->c._Myoff = 0LL;
      Mysize = 0LL;
    }
  }
  Mapsize = this->c._Mapsize;
  while ( Mapsize )
  {
    v4 = this->c._Map[--Mapsize];
    if ( v4 )
      operator delete(v4);
  }
  Map = this->c._Map;
  if ( Map )
    operator delete(Map);
  Myproxy = this->c._Myproxy;
  this->c._Mapsize = 0LL;
  this->c._Map = 0LL;
  operator delete(Myproxy);
  this->c._Myproxy = 0LL;
}
