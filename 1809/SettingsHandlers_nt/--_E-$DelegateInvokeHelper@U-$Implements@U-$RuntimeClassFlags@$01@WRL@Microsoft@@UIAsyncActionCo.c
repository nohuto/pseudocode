/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncActionCompletedHandler@Foundation@Windows@@UIUnknown@@@WRL@Microsoft@@V_lambda_71cbb81560270a1969944adb8000f34b_@@$0?0PEAUIAsyncAction@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8IAsyncActionCompletedHandler@Foundation@Windows@@EAAJPEAUIAsyncAction@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180071EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncActionCompletedHandler::*)(Windows::Foundation::IAsyncAction *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,IUnknown>,_lambda_71cbb81560270a1969944adb8000f34b_,-1,Windows::Foundation::IAsyncAction *,enum ABI::Windows::Foundation::AsyncStatus>::`vector deleting destructor'(
        _DWORD *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)(a1 + 10), a2);
  a1[9] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
