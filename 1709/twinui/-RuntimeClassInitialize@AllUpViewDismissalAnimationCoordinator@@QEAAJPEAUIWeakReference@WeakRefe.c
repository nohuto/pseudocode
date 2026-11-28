/*
 * XREFs of ?RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@@Z @ 0x1802F8960
 * Callers:
 *     ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x1802F8534 (--$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakRefer.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1801614EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18030887C (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator::RuntimeClassInitialize(
        AllUpViewDismissalAnimationCoordinator *this,
        WeakReference::IWeakReference *host,
        IMultitaskingViewAnimation *invocationAnimation,
        IInAppBackHandlerNotifications *itemSwitchedTo)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = MultitaskingViewDismissalAnimationCoordinator::RuntimeClassInitialize(this, host, invocationAnimation);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->m_itemSwitchedTo,
      itemSwitchedTo);
    if ( this->m_isTabletMode && !this->m_itemSwitchedTo.ptr_ )
      this->m_animateRoot = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x31u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
      v6);
    return v7;
  }
}
