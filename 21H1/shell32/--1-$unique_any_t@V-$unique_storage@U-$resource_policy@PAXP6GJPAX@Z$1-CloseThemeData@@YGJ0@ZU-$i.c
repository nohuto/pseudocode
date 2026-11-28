/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69969F59
 * Callers:
 *     _lambda_8e179a6bb476536d72e0fb0f6954da55_::operator() @ 0x69969E7E (_lambda_8e179a6bb476536d72e0fb0f6954da55_--operator().c)
 *     _lambda_c617acbd6b763a6f148c238b959d51e5_::operator() @ 0x699995D6 (_lambda_c617acbd6b763a6f148c238b959d51e5_--operator().c)
 *     _lambda_fac66c516367ddc6db8b35f1f1d7e232_::operator() @ 0x699998A7 (_lambda_fac66c516367ddc6db8b35f1f1d7e232_--operator().c)
 *     _lambda_661467e38f629316650e369aa1d43084_::operator() @ 0x699A5E70 (_lambda_661467e38f629316650e369aa1d43084_--operator().c)
 *     _lambda_3f404e45f1d651e46ff4f972df1bd654_::operator() @ 0x699A5FAD (_lambda_3f404e45f1d651e46ff4f972df1bd654_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  HRESULT (__stdcall *v2)(HTHEME); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = CloseThemeData;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
