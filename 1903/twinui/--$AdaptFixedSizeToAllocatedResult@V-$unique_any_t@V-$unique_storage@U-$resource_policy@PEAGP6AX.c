/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800559AC
 * Callers:
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800558D8 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 *     ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180151F58 (--$QueryFullProcessImageNameW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015A104 (-GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180118DC8 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012EFAC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180156BD4 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1801664C0 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > *result,
        wistd::function<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *callback)
{
  void *v4; // rbx
  wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *f; // rcx
  int v6; // edi
  unsigned __int64 *v7; // rax
  wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *v8; // rcx
  HRESULT v10; // eax
  HRESULT v11; // eax
  wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > maker; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 valueLengthNeededWithNull; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > v15; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t value[260]; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v16[1] = -2LL;
  v16[2] = callback;
  v4 = 0LL;
  valueLengthNeededWithNull = 0LL;
  value[4] = 0;
  v14 = 0LL;
  maker.m_value.m_ptr = (wchar_t *)&v14;
  v16[0] = 256LL;
  v15.m_ptr = &value[4];
  f = callback->__f_;
  if ( !f )
    __fastfail(7u);
  v6 = f->operator()(f, &v15.m_ptr, v16, (unsigned __int64 **)&maker);
  if ( v6 < 0 )
    goto LABEL_28;
  if ( v14 > 0x100 )
  {
    v10 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            (wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > *)&valueLengthNeededWithNull,
            0LL,
            v14 - 1);
    v6 = v10;
    if ( v10 >= 0 )
    {
      maker.m_value.m_ptr = 0LL;
      v4 = (void *)valueLengthNeededWithNull;
      v11 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
              callback,
              (wchar_t *)valueLengthNeededWithNull,
              v14,
              (unsigned __int64 *)&maker);
      v6 = v11;
      if ( v11 >= 0 )
      {
        if ( (wchar_t *)v14 != maker.m_value.m_ptr )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            0x70u,
            "internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h");
          __debugbreak();
        }
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Du,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        v11);
      if ( v4 )
        CoTaskMemFree(v4);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Au,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        v10);
      if ( valueLengthNeededWithNull )
        CoTaskMemFree((LPVOID)valueLengthNeededWithNull);
    }
LABEL_28:
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((wistd::function<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *)callback);
    return (unsigned int)v6;
  }
  v7 = (unsigned __int64 *)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                             &v15,
                             &value[4],
                             v14 - 1);
  if ( &valueLengthNeededWithNull != v7 )
  {
    v4 = (void *)*v7;
    valueLengthNeededWithNull = *v7;
    *v7 = 0LL;
  }
  if ( v15.m_ptr )
    CoTaskMemFree(v15.m_ptr);
  if ( !v4 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x64u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      -2147024882);
    goto LABEL_28;
  }
LABEL_9:
  maker.m_value.m_ptr = (wchar_t *)v4;
  valueLengthNeededWithNull = 0LL;
  if ( result != &maker )
  {
    if ( result->m_value.m_ptr )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(result->m_value.m_ptr);
    result->m_value.m_ptr = (wchar_t *)v4;
    v4 = 0LL;
    maker.m_value.m_ptr = 0LL;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  v8 = callback->__f_;
  if ( v8 )
    v8->destroy(v8);
  return 0LL;
}
