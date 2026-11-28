/*
 * XREFs of ??1?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@XZ @ 0x1800159DC
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800158AC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18004A070 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18011C6A8 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     __lambda_db05df5a29740b5184519e1a5d3df975_::operator()_::_1_::dtor$3 @ 0x1801A0C94 (__lambda_db05df5a29740b5184519e1a5d3df975_--operator()_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x1801A3985 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$8 @ 0x1801A416D (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x1801A4185 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$11 @ 0x180235AA6 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$11.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$10 @ 0x180235AB2 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$10.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$3 @ 0x180235ABE (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$3.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x1804497EC (_CXHHostAppManagerBase--Initialize_--_1_--dtor$2.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::~event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>(
        wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_exception_policy> > *this)
{
  void *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
}
