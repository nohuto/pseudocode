/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18012F2E4
 * Callers:
 *     ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18013BAE8 (-GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804157F4 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180137AD8 (--R-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18014B0C0 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
        void **a1,
        __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  void *v8; // rbx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  int v14; // esi
  __int64 v15; // rdx
  LPVOID pv; // [rsp+28h] [rbp-E0h] BYREF
  void *v17; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v19[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v18[1] = -2LL;
  v18[2] = a2;
  pv = 0LL;
  v19[0] = 0;
  v18[0] = 0LL;
  v5 = wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
         a2,
         v19,
         256LL,
         v18);
  if ( v5 < 0 )
    goto LABEL_21;
  if ( v18[0] > 0x100uLL )
  {
    v11 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::make(
            &pv,
            0LL,
            v18[0] - 1LL);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v11);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_21;
    }
    v17 = 0LL;
    v8 = pv;
    v12 = wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
            a2,
            pv,
            v18[0],
            &v17);
    v14 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v12);
      if ( v8 )
        CoTaskMemFree(v8);
      v5 = v14;
      goto LABEL_21;
    }
    if ( (void *)v18[0] != v17 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        93LL,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        v13);
      __debugbreak();
    }
  }
  else
  {
    v6 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::make(
           &pv,
           v19,
           v18[0] - 1LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v6);
      if ( pv )
        CoTaskMemFree(pv);
LABEL_21:
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v4);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v15);
      return (unsigned int)v5;
    }
    v8 = pv;
  }
  v17 = v8;
  pv = 0LL;
  if ( a1 != &v17 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v8);
    v8 = 0LL;
    v17 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v7);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v9);
  return 0LL;
}
