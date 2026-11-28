/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018EF6C
 * Callers:
 *     _HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess_::_1_::dtor$1 @ 0x1800DA668 (_HotKeyRegistrationFilterFactory--IsMultiAppAssignedAccess_--_1_--dtor$1.c)
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$1 @ 0x1801902C2 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$1.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     __lambda_9c85adc061c45491cb78628bd4873c9d_::operator()_::_1_::dtor$1 @ 0x180308080 (__lambda_9c85adc061c45491cb78628bd4873c9d_--operator()_--_1_--dtor$1.c)
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > *this)
{
  void *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    LocalFree(m_ptr);
}
