/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009B860
 * Callers:
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$5 @ 0x18009B6F0 (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$5.c)
 *     _NotesManager::NotesManager_::_1_::dtor$18 @ 0x18025709E (_NotesManager--NotesManager_--_1_--dtor$18.c)
 *     _NotesManager::NotesManager_::_1_::dtor$19 @ 0x1802570B1 (_NotesManager--NotesManager_--_1_--dtor$19.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CloseThreadpoolTimer(v1);
}
