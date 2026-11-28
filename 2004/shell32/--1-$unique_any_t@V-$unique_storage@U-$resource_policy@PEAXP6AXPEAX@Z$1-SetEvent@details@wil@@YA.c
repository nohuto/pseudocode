/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803FF970
 * Callers:
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$2 @ 0x18013A0EC (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$2.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$2 @ 0x1804C2E2A (_ConsolidateNewMenuExtensions_--_1_--dtor$2.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800BB95C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned __int64,1>,void *,void *,0,std::nullptr_t>>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::SetEvent(v2, a2);
}
