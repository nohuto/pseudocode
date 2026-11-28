/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18009DAEC
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18005CBDC (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x18009DAB4 (--$GetCurrentDirectoryW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1801DAB08 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 * Callees:
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x18009DC60 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     ?make@?$string_maker@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18009DC88 (-make@-$string_maker@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1801DC530 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
        void **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // eax
  void *v7; // rdi
  void *v8; // r15
  DWORD LastError; // ebx
  __int64 v11; // rdx
  void *v12; // rcx
  int v13; // eax
  const char *v14; // r9
  int v15; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v16; // [rsp+38h] [rbp-C8h] BYREF
  _WORD *v17; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v21[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  pv = 0LL;
  v21[0] = 0;
  v19 = 0LL;
  v16 = &v19;
  v20 = 256LL;
  v17 = v21;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v17,
         &v20,
         &v16);
  if ( v5 < 0 )
    goto LABEL_24;
  if ( v19 > 0x100 )
  {
    v6 = wil::details::string_maker<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::make(
           &pv,
           0LL,
           v19 - 1);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v7 = pv;
      v13 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, pv, v19, &v16);
      v5 = v13;
      if ( v13 >= 0 )
      {
        if ( (unsigned __int64 *)v19 != v16 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7A,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v14);
          __debugbreak();
        }
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v13,
        v15);
      if ( !v7 )
      {
LABEL_24:
        wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(a2);
        return (unsigned int)v5;
      }
      v12 = v7;
LABEL_23:
      CoTaskMemFree(v12);
      goto LABEL_24;
    }
    v11 = 116LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v6,
      v15);
    v12 = pv;
    if ( !pv )
      goto LABEL_24;
    goto LABEL_23;
  }
  v6 = wil::details::string_maker<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::make(
         &pv,
         v21,
         v19 - 1);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 110LL;
    goto LABEL_17;
  }
  v7 = pv;
LABEL_6:
  pv = 0LL;
  if ( a1 != (void **)&v17 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *a1 = v7;
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(a2);
  return 0LL;
}
