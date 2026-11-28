/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180194858
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019480C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194EDC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return UMgrFreeSessionUsers();
  return result;
}
