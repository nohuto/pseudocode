/*
 * XREFs of ??1?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@XZ @ 0x180013DEC
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180013CBC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18008DC70 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18011D484 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     __lambda_db05df5a29740b5184519e1a5d3df975_::operator()_::_1_::dtor$3 @ 0x18019F524 (__lambda_db05df5a29740b5184519e1a5d3df975_--operator()_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x1801A21D5 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$8 @ 0x1801A29BD (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x1801A29D5 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$11 @ 0x180234736 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$11.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$10 @ 0x180234742 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$10.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$3 @ 0x18023474E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$3.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x180448E7C (_CXHHostAppManagerBase--Initialize_--_1_--dtor$2.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::~event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
