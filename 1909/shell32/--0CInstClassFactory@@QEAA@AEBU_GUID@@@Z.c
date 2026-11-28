/*
 * XREFs of ??0CInstClassFactory@@QEAA@AEBU_GUID@@@Z @ 0x1801982FC
 * Callers:
 *     DllGetClassObject @ 0x180099CE0 (DllGetClassObject.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040D00 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

CInstClassFactory *__fastcall CInstClassFactory::CInstClassFactory(CInstClassFactory *this, const struct _GUID *a2)
{
  _QWORD *v2; // rcx
  __int128 *v3; // rdx
  __int128 v4; // xmm0
  __int64 v5; // r8
  CInstClassFactory *v6; // r8

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  v2 = (_QWORD *)((char *)this + 32);
  *v2 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v2);
  v4 = *v3;
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_OWORD *)(v5 + 40) = v4;
  *(_QWORD *)(v5 + 64) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)(v5 + 64));
  return v6;
}
