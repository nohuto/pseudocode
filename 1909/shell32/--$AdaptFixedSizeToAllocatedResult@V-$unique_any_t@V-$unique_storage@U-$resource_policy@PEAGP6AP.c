/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1802BD2A0
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1802BF01C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ @ 0x18008E230 (--1-$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x18008E258 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1802C0B20 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void **a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  HLOCAL v7; // rbx
  int v9; // eax
  const char *v10; // r9
  int v11; // edi
  char v12; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v16[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  hMem = 0LL;
  v16[0] = 0;
  v14 = 0LL;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         a2,
         (__int64)v16,
         256LL,
         (__int64)&v14);
  if ( v4 < 0 )
    goto LABEL_19;
  if ( v14 > 0x100 )
  {
    v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
           &hMem,
           0LL,
           v14 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 106LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v5);
      if ( hMem )
        LocalFree(hMem);
LABEL_19:
      wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(a2);
      return (unsigned int)v4;
    }
    v7 = hMem;
    v15 = 0LL;
    v9 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           a2,
           (__int64)hMem,
           v14,
           (__int64)&v15);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v9);
      if ( v7 )
        LocalFree(v7);
      v4 = v11;
      goto LABEL_19;
    }
    if ( v14 != v15 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        112LL,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        v10);
      JUMPOUT(0x1802BD470LL);
    }
  }
  else
  {
    v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
           &hMem,
           v16,
           v14 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 100LL;
      goto LABEL_5;
    }
    v7 = hMem;
  }
  if ( a1 != (void **)&v12 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v7);
    v7 = 0LL;
  }
  if ( v7 )
    LocalFree(v7);
  wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(a2);
  return 0LL;
}
