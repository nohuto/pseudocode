/*
 * XREFs of ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x1802E6048
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800DF260 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ @ 0x1802E8D20 (-MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ForegroundStaging::SetActive(ForegroundStaging *this)
{
  IForegroundStagingWindow *ptr; // rcx
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_window.ptr_;
  if ( !ptr )
  {
    v2 = -2147019873;
    v3 = 26;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h",
      v2);
    return (unsigned int)v2;
  }
  v2 = ptr->SetActive(ptr);
  if ( v2 < 0 )
  {
    v3 = 27;
    goto LABEL_5;
  }
  return (unsigned int)v2;
}
