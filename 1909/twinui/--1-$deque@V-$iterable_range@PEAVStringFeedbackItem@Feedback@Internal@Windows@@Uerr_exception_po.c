/*
 * XREFs of ??1?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x18023E3DC
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$7 @ 0x18024152F (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$7.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$2 @ 0x18024153B (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::~deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  while ( v1 )
  {
    *(_QWORD *)(a1 + 32) = --v1;
    if ( !v1 )
    {
      *(_QWORD *)(a1 + 24) = 0LL;
      v1 = 0LL;
    }
  }
  v3 = *(_QWORD *)(a1 + 16);
  while ( v3 )
  {
    --v3;
    v4 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v3);
    if ( v4 )
      operator delete(v4);
  }
  v5 = *(void **)(a1 + 8);
  if ( v5 )
    operator delete(v5);
  v6 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v6);
  *(_QWORD *)a1 = 0LL;
}
