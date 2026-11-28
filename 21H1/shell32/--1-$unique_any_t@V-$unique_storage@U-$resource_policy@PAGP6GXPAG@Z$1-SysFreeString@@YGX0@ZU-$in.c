/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A6D895
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 *     ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x69A7A8EC (-GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  void (__stdcall *v2)(BSTR); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = SysFreeString;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
