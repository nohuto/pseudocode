/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018DD78
 * Callers:
 *     _HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess_::_1_::dtor$1 @ 0x1800DFA35 (_HotKeyRegistrationFilterFactory--IsMultiAppAssignedAccess_--_1_--dtor$1.c)
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$1 @ 0x18018F0D2 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$1.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026AB04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     __lambda_9c85adc061c45491cb78628bd4873c9d_::operator()_::_1_::dtor$1 @ 0x180307100 (__lambda_9c85adc061c45491cb78628bd4873c9d_--operator()_--_1_--dtor$1.c)
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803D2B98 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180405818 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
