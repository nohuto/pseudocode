/*
 * XREFs of ??_E?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69B5BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>::`vector deleting destructor'(
        int *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
