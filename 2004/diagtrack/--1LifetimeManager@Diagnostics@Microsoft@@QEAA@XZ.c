/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023E090
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x1802CB980 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C0E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013078C (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015497C (--1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180158E04 (--1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015939C (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180159E74 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015A90C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@YAJ0@.c)
 *     ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801827F4 (--1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v1; // rdx

  _Mtx_destroy_in_situ((_Mtx_t)&unk_180382B68);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180382B18);
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((char **)&xmmword_180382B00);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)&qword_180382AE0,
    v1);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&xmmword_180382AB0 + 1);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&xmmword_1803829A0 + 1);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&xmmword_180382990 + 1);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&xmmword_180382980 + 1);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&xmmword_180382970 + 1);
  Microsoft::Diagnostics::WmiBinaryPathHandler::~WmiBinaryPathHandler((Microsoft::Diagnostics::WmiBinaryPathHandler *)&unk_180382908);
  Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks((char **)pv);
  Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper((HMODULE *)&byte_1803824A8);
  Microsoft::Diagnostics::BlackBox::~BlackBox((char **)&qword_180382368);
  Microsoft::Diagnostics::SyntheticEventStorage::~SyntheticEventStorage((Microsoft::Diagnostics::SyntheticEventStorage *)&unk_180382300);
  Microsoft::Diagnostics::InitialConsentManager::~InitialConsentManager((Microsoft::Diagnostics::InitialConsentManager *)&unk_1803822E8);
}
