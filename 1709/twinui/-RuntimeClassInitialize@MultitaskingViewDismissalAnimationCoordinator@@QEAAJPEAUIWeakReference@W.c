/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18030887C
 * Callers:
 *     ?RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@@Z @ 0x1802F8960 (-RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakRefe.c)
 *     ??$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x1802F98E8 (--$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@Weak.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800D80C8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x180307E08 (-RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ.c)
 */

__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::RuntimeClassInitialize(
        MultitaskingViewDismissalAnimationCoordinator *this,
        WeakReference::IWeakReference *host,
        IUIAutomation *invocationAnimation,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v7 = MultitaskingViewAnimationCoordinatorBase::RuntimeClassInitialize(
         this,
         (__int64)host,
         (__int64)invocationAnimation,
         a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->m_host, host);
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
      (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_previousAnimation,
      invocationAnimation);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x48u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      v7);
    return v8;
  }
}
