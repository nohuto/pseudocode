/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180067CB4
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180067B84 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x1800941D0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1800FA9B8 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     __lambda_e5918939da75a1e483d0faceebf961b8_::operator()_::_1_::dtor$3 @ 0x18017FF34 (__lambda_e5918939da75a1e483d0faceebf961b8_--operator()_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1801849AC (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x180185227 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$11 @ 0x18018523F (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$11.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$11 @ 0x18021B950 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B950.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$10 @ 0x18021B95C (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B95C.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$3 @ 0x18021B968 (_Windows--Internal--Feedback--StringFeedbackEngineInternal--StringFeedbackEngineInt_ea_18021B968.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x18042F4C0 (_CXHHostAppManagerBase--Initialize_--_1_--dtor$2.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
