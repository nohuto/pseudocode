/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801898F0
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018A488 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1590 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18014207C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x180160E4C (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  std::_Ref_count_base *v5; // rcx
  void *v6; // rdx
  void *v7; // rdx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 896));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 111);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (wil::details **)this + 82,
    v2,
    v3,
    v4);
  std::vector<unsigned long>::_Tidy((__int64)this + 624);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)this + 75);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504));
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 62,
    v6);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 61,
    v7);
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 328));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 168));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 8));
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this);
}
