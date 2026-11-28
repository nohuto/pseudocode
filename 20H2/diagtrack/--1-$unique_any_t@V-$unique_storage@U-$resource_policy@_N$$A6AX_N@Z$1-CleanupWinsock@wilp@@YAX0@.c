/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801ADAF0
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$8 @ 0x1802BD59C (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$3 @ 0x1802BDE2F (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$3.c)
 * Callees:
 *     ?CleanupWinsock@wilp@@YAX_N@Z @ 0x1801ADF3C (-CleanupWinsock@wilp@@YAX_N@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>>(
        wilp *a1,
        bool a2)
{
  LOBYTE(a1) = *(_BYTE *)a1;
  if ( (_BYTE)a1 )
    wilp::CleanupWinsock(a1, a2);
}
