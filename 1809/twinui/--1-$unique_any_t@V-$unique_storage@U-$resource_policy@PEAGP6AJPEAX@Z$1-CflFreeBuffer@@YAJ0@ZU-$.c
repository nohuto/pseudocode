/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802E7E7C
 * Callers:
 *     _CredentialResetExperienceManager::s_LaunchPinReset_::_1_::dtor$1 @ 0x1802E85C4 (_CredentialResetExperienceManager--s_LaunchPinReset_--_1_--dtor$1.c)
 *     _GetGenericCloudExperienceHostInfo_::_1_::dtor$0 @ 0x18042ECDB (_GetGenericCloudExperienceHostInfo_--_1_--dtor$0.c)
 *     _GetMSACloudExperienceHostInfo_::_1_::dtor$0 @ 0x18042F001 (_GetMSACloudExperienceHostInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CflFreeBuffer();
  return result;
}
