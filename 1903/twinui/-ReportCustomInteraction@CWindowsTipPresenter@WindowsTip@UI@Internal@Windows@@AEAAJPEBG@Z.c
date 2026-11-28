/*
 * XREFs of ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803D2598
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___ @ 0x1800C4110 (wil--details--ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___--_ScopeExitFn__lambda_9fca.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const wchar_t *eventName,
        Microsoft::WRL::Details::Dummy a3)
{
  Windows::Services::TargetedContent::ITargetedContentItem *ptr; // rbx
  __int64 v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  wchar_t *strRef; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  ptr = this->m_item.ptr_;
  strRef = L"failed";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const wchar_t **)&strRef, a3);
  v5 = ptr->ReportCustomInteraction(ptr, *(HSTRING__ **)(v4 + 24));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1E4u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v5);
  return v6;
}
