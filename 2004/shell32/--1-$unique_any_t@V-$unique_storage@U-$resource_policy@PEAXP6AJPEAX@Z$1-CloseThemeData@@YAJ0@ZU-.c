/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803ACFBC
 * Callers:
 *     __lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()_::_1_::dtor$0 @ 0x18013CA02 (__lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_--operator()_--_1_--dtor$0.c)
 *     __lambda_0c83303345758aed638ec4098cffc44e_::operator()_::_1_::dtor$0 @ 0x1804260B4 (__lambda_0c83303345758aed638ec4098cffc44e_--operator()_--_1_--dtor$0.c)
 *     __lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_::operator()_::_1_::dtor$0 @ 0x18057A389 (__lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_--operator()_--_1_--dtor$0.c)
 *     __lambda_bd7e04f43bdb4c281c5c8f743b4b69e9_::operator()_::_1_::dtor$0 @ 0x18057B96D (__lambda_bd7e04f43bdb4c281c5c8f743b4b69e9_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
