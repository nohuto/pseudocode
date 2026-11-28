/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180031AB0
 * Callers:
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x1800319C8 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$BY0L@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAY0L@$$CBG@Z @ 0x18025BE04 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180031BFC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180035A48 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        char *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 **v2; // r14
  const unsigned __int16 **v4; // rsi
  __int64 v5; // rbp
  const unsigned __int16 **v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rbx
  unsigned int v10; // edi
  wchar_t *v11; // rcx
  char *v12; // rbp
  void *v13; // rdi
  void *v14; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-58h]
  char v18; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2 + 3;
  v4 = a2;
  v5 = 0LL;
  v6 = a2;
  do
  {
    if ( *v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( (*v6)[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    v5 += v7;
    ++v6;
  }
  while ( v6 != v2 );
  pv = 0LL;
  v8 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         &pv,
         0LL,
         v5);
  v9 = pv;
  v10 = v8;
  if ( v8 < 0 )
  {
    v16 = 1662LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v8,
      v17);
  }
  else
  {
    v11 = (wchar_t *)pv;
    v12 = (char *)pv + 2 * v5 + 2;
    while ( v4 != v2 )
    {
      if ( *v4 )
      {
        v8 = StringCchCopyExW(v11, (v12 - (char *)v11) >> 1, *v4, (unsigned __int16 **)&pv, 0LL, 0x100u);
        v10 = v8;
        if ( v8 < 0 )
        {
          v16 = 1670LL;
          goto LABEL_26;
        }
        v11 = (wchar_t *)pv;
      }
      ++v4;
    }
    v13 = v9;
    v9 = 0LL;
    if ( a1 != &v18 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1,
        v13);
    v14 = 0LL;
    if ( a1 == &v18 )
      v14 = v13;
    if ( v14 )
      CoTaskMemFree(v14);
    v10 = 0;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  return v10;
}
