/*
 * XREFs of ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023D558
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802411E4 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023C418 (-_Growmap@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

__int64 __fastcall std::deque<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>::emplace_back<wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  char v11; // di
  unsigned __int64 v12; // rsi
  void *v13; // rcx
  __int64 result; // rax

  v4 = a1[4];
  v5 = v4;
  v6 = a1[3];
  if ( (((_BYTE)v4 + (_BYTE)v6) & 1) == 0 && a1[2] <= (unsigned __int64)(v4 + 2) >> 1 )
  {
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(a1);
    v6 = a1[3];
    v5 = a1[4];
  }
  v7 = a1[2];
  v8 = v6 & (2 * v7 - 1);
  v9 = v7 - 1;
  v10 = a1[1];
  a1[3] = v8;
  v11 = v8 + v5;
  v12 = ((unsigned __int64)(v8 + v5) >> 1) & v9;
  if ( !*(_QWORD *)(v10 + 8 * v12) )
  {
    v13 = operator new(0x10uLL);
    if ( !v13 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v12) = v13;
    v10 = a1[1];
  }
  result = *a2;
  *(_QWORD *)(*(_QWORD *)(v10 + 8 * v12) + 8LL * (v11 & 1)) = *a2;
  ++a1[4];
  return result;
}
