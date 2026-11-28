/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802D664C
 * Callers:
 *     _CredentialResetExperienceManager::s_LaunchPinReset_::_1_::dtor$1 @ 0x1802D6D78 (_CredentialResetExperienceManager--s_LaunchPinReset_--_1_--dtor$1.c)
 *     _GetGenericCloudExperienceHostInfo_::_1_::dtor$0 @ 0x180414A26 (_GetGenericCloudExperienceHostInfo_--_1_--dtor$0.c)
 *     _GetMSACloudExperienceHostInfo_::_1_::dtor$0 @ 0x180414D81 (_GetMSACloudExperienceHostInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CflFreeBuffer(v1);
  return result;
}
