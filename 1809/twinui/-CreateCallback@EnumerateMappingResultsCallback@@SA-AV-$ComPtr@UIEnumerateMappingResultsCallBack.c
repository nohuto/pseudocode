/*
 * XREFs of ?CreateCallback@EnumerateMappingResultsCallback@@SA?AV?$ComPtr@UIEnumerateMappingResultsCallBack@@@WRL@Microsoft@@V?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180222338
 * Callers:
 *     ?GetResourceMapperData@Feedback@Internal@Windows@@YAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@56@@Z @ 0x180223E14 (-GetResourceMapperData@Feedback@Internal@Windows@@YAJV-$ComPtr@UIUIAutomationElement@@@WRL@Micro.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??$Make@VEnumerateMappingResultsCallback@@V?$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallback@@@12@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221294 (--$Make@VEnumerateMappingResultsCallback@@V-$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall EnumerateMappingResultsCallback::CreateCallback(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h]

  v10 = a2;
  v9 = a1;
  v4 = Microsoft::WRL::Details::Make<EnumerateMappingResultsCallback,wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>>(
         (__int64 *)&v9,
         a2);
  *a1 = *v4;
  *v4 = 0LL;
  v6 = (__int64)v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      v6,
      v5);
  }
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    (__int64)v5);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v7);
  return a1;
}
