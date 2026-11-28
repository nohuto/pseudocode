/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C31AC
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SetAgentOwner_::_1_::dtor$1 @ 0x1800C7EB6 (_Microsoft--Diagnostics--AgentManager--SetAgentOwner_--_1_--dtor$1.c)
 * Callees:
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1800C4184 (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        wilp **a1,
        void *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::CloseCmsContainer(v2, a2);
}
