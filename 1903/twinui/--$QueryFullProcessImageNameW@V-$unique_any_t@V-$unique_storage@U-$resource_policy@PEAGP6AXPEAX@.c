/*
 * XREFs of ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180151F58
 * Callers:
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804306A4 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800559AC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 */

__int64 __fastcall wil::QueryFullProcessImageNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void *processHandle,
        unsigned int result,
        wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > *a3)
{
  unsigned int flags; // [rsp+20h] [rbp-39h] BYREF
  __int128 v5; // [rsp+28h] [rbp-31h]
  wistd::function<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> v6; // [rsp+38h] [rbp-21h] BYREF
  void *v7; // [rsp+C0h] [rbp+67h] BYREF

  v7 = processHandle;
  flags = 0;
  *(_QWORD *)&v5 = &v7;
  *((_QWORD *)&v5 + 1) = &flags;
  v6.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_7a1c566225bc22b297cf1529b4fe1265__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::_vftable_;
  v6.__f_ = (wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *)&v6.__buf_;
  *(_OWORD *)&v6.__buf_.__data[8] = v5;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           a3,
           &v6);
}
