/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z @ 0x180014E10
 * Callers:
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180016D98 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18001514C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800151AC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ??R?$_Func_class@JPEA_W_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEA_W_KPEA_K@Z @ 0x18001565C (--R-$_Func_class@JPEA_W_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEA_W_KPEA_K@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEB_W_K@Z @ 0x1800175B4 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-L.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005F1D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v9; // eax
  const char *v10; // r9
  int v11; // esi
  int v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-D0h] BYREF
  _WORD v15[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v14[1] = -2LL;
  v14[2] = a2;
  *(_QWORD *)v12 = 0LL;
  v15[0] = 0;
  v14[0] = 0LL;
  v4 = wistd::_Func_class<long,wchar_t *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
         a2,
         v15,
         256LL,
         v14);
  if ( v4 < 0 )
    goto LABEL_12;
  if ( v14[0] > 0x100uLL )
  {
    v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>>::make(
           v12,
           0LL,
           v14[0] - 1LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 87LL;
      goto LABEL_5;
    }
    v13 = 0LL;
    v7 = *(_QWORD *)v12;
    v9 = wistd::_Func_class<long,wchar_t *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
           a2,
           *(_QWORD *)v12,
           v14[0],
           &v13);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)(unsigned int)v9);
      v4 = v11;
      goto LABEL_12;
    }
    if ( v14[0] != v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        93LL,
        (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
        v10);
      __debugbreak();
    }
LABEL_7:
    v13 = v7;
    *(_QWORD *)v12 = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::operator=(
      a1,
      &v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(v12);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>(a2);
    return 0LL;
  }
  v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>>::make(
         v12,
         v15,
         v14[0] - 1LL);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)v12;
    goto LABEL_7;
  }
  v6 = 81LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\sdk\\inc\\wil\\win32helpers.h",
    (const char *)(unsigned int)v5);
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(v12);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>(a2);
  return (unsigned int)v4;
}
