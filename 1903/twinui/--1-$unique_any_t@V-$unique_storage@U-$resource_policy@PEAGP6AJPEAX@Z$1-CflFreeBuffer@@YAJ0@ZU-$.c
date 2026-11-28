/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180307E6C
 * Callers:
 *     _CredentialResetExperienceManager::s_LaunchPinReset_::_1_::dtor$1 @ 0x180308540 (_CredentialResetExperienceManager--s_LaunchPinReset_--_1_--dtor$1.c)
 *     _GetGenericCloudExperienceHostInfo_::_1_::dtor$0 @ 0x180449009 (_GetGenericCloudExperienceHostInfo_--_1_--dtor$0.c)
 *     _GetMSACloudExperienceHostInfo_::_1_::dtor$0 @ 0x18044932D (_GetMSACloudExperienceHostInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *this)
{
  if ( this->m_ptr )
    CflFreeBuffer();
}
