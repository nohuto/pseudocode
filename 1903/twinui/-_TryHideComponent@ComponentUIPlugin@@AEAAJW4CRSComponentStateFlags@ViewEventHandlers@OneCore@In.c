/*
 * XREFs of ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x1801A454C
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1801A1830 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ComponentUIPlugin::_TryHideComponent(
        ComponentUIPlugin *this,
        Windows::Internal::OneCore::ViewEventHandlers::CRSComponentStateFlags componentStateFlags,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  char v3; // si
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ComponentUIPlugin *currentDesiredNavigationLevel; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF

  currentDesiredNavigationLevel = this;
  v3 = componentStateFlags;
  v5 = view->get_NavigationLevel(
         view,
         (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel *)&currentDesiredNavigationLevel);
  if ( v5 < 0 )
  {
    v6 = 856;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v5);
    return (unsigned int)v5;
  }
  if ( (int)currentDesiredNavigationLevel > 3 && (v3 & 1) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))view->Navigate)(view);
    if ( v5 < 0 )
    {
      v6 = 863;
      goto LABEL_3;
    }
  }
  return 0LL;
}
