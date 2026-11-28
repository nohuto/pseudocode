/*
 * XREFs of ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180156BD4
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800559AC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        wistd::function<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *this,
        wchar_t *<__arg_0>,
        unsigned __int64 <__arg_1>,
        unsigned __int64 *<__arg_2>)
{
  wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *f; // rcx
  wchar_t *v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = <__arg_2>;
  v7 = <__arg_1>;
  v6 = <__arg_0>;
  f = this->__f_;
  if ( !f )
    __fastfail(7u);
  return ((__int64 (__fastcall *)(wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *, wchar_t **, unsigned __int64 *, unsigned __int64 **))f->operator())(
           f,
           &v6,
           &v7,
           &v8);
}
