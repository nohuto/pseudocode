/*
 * XREFs of ?CancelInProgressDownloadsForShutdown@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801837B8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800ADD48 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::CancelInProgressDownloadsForShutdown(
        Microsoft::Diagnostics::SettingsManager *this)
{
  HANDLE *v1; // rcx

  v1 = (HANDLE *)((char *)this + 984);
  if ( *v1 )
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent(v1);
}
