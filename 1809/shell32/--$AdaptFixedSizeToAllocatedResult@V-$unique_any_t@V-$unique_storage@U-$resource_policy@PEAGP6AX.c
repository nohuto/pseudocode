/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180056D90
 * Callers:
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180118C60 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041F164 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18002FCBC (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?_Tidy@?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800488A8 (-_Tidy@-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801983DC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1801A0520 (--R-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,256>(
        char *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // r15
  _WORD *v9; // rdi
  __int64 v10; // rdi
  _WORD *v11; // rax
  __int64 v12; // rdx
  _WORD *v13; // rbx
  rsize_t v14; // rdi
  void *v15; // rsi
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  const char *v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rdx
  DWORD LastError; // edi
  int v28; // [rsp+20h] [rbp-E0h]
  char v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 *v30; // [rsp+38h] [rbp-C8h] BYREF
  _WORD *v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  _WORD Source[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v34 = 256LL;
  pv = 0LL;
  v30 = &v32;
  v3 = *(_QWORD *)(a2 + 104);
  v31 = Source;
  Source[0] = 0;
  v32 = 0LL;
  if ( !v3 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v3 + 16LL))(
         v3,
         &v31,
         &v34,
         &v30);
  if ( v6 < 0 )
    goto LABEL_30;
  if ( v32 <= 0x100 )
  {
    v7 = 0x7FFFFFFFLL;
    v8 = v32 - 1;
    v9 = Source;
    if ( v32 - 1 < 0x7FFFFFFF )
      v7 = v32 - 1;
    for ( ; v7; --v7 )
    {
      if ( !*v9 )
        break;
      ++v9;
    }
    v10 = v9 - Source;
    if ( !v32 )
      v8 = v10;
    v11 = CoTaskMemAlloc(2 * v8 + 2);
    v13 = v11;
    if ( v11 )
    {
      v14 = v10;
      memcpy_s(v11, 2 * v8 + 2, Source, v14 * 2);
      v13[v14] = 0;
      v13[v8] = 0;
    }
    if ( !v13 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
        (const char *)0x8007000ELL,
        v28);
      wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v18);
      wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v19);
      return 2147942414LL;
    }
    goto LABEL_14;
  }
  v20 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::make(
          &pv,
          0LL,
          v32 - 1);
  v6 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
      (const char *)(unsigned int)v20,
      v28);
    if ( pv )
      CoTaskMemFree(pv);
LABEL_30:
    wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      a2,
      v5);
    wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      a2,
      v21);
    return (unsigned int)v6;
  }
  v13 = pv;
  v30 = 0LL;
  v22 = wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
          a2,
          pv,
          v32,
          &v30);
  v24 = v22;
  if ( v22 >= 0 )
  {
    if ( (unsigned __int64 *)v32 != v30 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5D,
        (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
        v23);
      __debugbreak();
    }
LABEL_14:
    if ( a1 == &v29 )
    {
      if ( v13 )
        CoTaskMemFree(v13);
    }
    else
    {
      v15 = *(void **)a1;
      if ( *(_QWORD *)a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v15);
        SetLastError(LastError);
      }
      *(_QWORD *)a1 = v13;
    }
    v16 = *(_QWORD *)(a2 + 104);
    if ( v16 )
    {
      if ( v16 == a2 )
        v12 = 0LL;
      else
        LOBYTE(v12) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v12);
      *(_QWORD *)(a2 + 104) = 0LL;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A,
    (unsigned int)"internal\\sdk\\inc\\wil\\win32helpers.h",
    (const char *)(unsigned int)v22,
    v28);
  if ( v13 )
    CoTaskMemFree(v13);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v25);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v26);
  return v24;
}
