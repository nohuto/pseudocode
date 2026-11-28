/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180280F88
 * Callers:
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$1 @ 0x18011D275 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$1.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1801DAB88 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     __lambda_9c85adc061c45491cb78628bd4873c9d_::operator()_::_1_::dtor$1 @ 0x1802811FC (__lambda_9c85adc061c45491cb78628bd4873c9d_--operator()_--_1_--dtor$1.c)
 *     _HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess_::_1_::dtor$1 @ 0x18039A64F (_HotKeyRegistrationFilterFactory--IsMultiAppAssignedAccess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
