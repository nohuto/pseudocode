/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@UIUnknown@@@WRL@Microsoft@@V_lambda_d760f264ab4a3e6232fadb2ef4668810_@@$0?0PEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAUIInspectable@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801CE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<IInspectable *>::*)(Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,IUnknown>,_lambda_d760f264ab4a3e6232fadb2ef4668810_,-1,Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus>::`vector deleting destructor'(
        _DWORD *a1,
        __int64 a2)
{
  char v2; // di
  __int64 v4; // rdx

  v2 = a2;
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 10),
    a2);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 10),
    v4);
  a1[9] = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
