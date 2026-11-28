/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180092B60
 * Callers:
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180048D8C (-IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18007C724 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG$$BY0L@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBGAEAY0L@$$CBG@Z @ 0x18028308C (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        char *a1,
        char **a2,
        __int64 a3,
        const char *a4)
{
  char **v4; // rbp
  char **v5; // r14
  unsigned __int64 v7; // rdi
  char **i; // r8
  __int64 v9; // rax
  _WORD *v10; // rbx
  char *v11; // rax
  _WORD *v12; // rsi
  _WORD *v13; // rsi
  _WORD *v14; // r11
  char *v15; // r9
  int v16; // edi
  unsigned __int64 v17; // rax
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  unsigned __int64 v20; // r10
  __int64 v21; // r8
  signed __int64 v22; // r9
  __int16 v23; // cx
  void *v24; // rsi
  DWORD LastError; // edi
  __int64 v27; // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  char v29; // [rsp+28h] [rbp-40h] BYREF
  char v30; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = &a2[a3];
  v5 = a2;
  v7 = 0LL;
  for ( i = a2; i != v4; ++i )
  {
    if ( *i )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&(*i)[2 * v9] );
    }
    else
    {
      v9 = 0LL;
    }
    v7 += v9;
  }
  v10 = 0LL;
  v11 = (char *)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &pv,
                  0LL,
                  v7,
                  a4);
  v12 = 0LL;
  if ( &v30 != v11 )
  {
    v10 = *(_WORD **)v11;
    v12 = *(_WORD **)v11;
    *(_QWORD *)v11 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v12 )
  {
    v16 = -2147024882;
    v27 = 1708LL;
    goto LABEL_44;
  }
  v13 = &v12[v7];
  v14 = v10;
  if ( v5 == v4 )
  {
LABEL_26:
    if ( a1 == &v29 )
    {
      if ( v10 )
        CoTaskMemFree(v10);
    }
    else
    {
      v24 = *(void **)a1;
      if ( *(_QWORD *)a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v24);
        SetLastError(LastError);
      }
      *(_QWORD *)a1 = v10;
    }
    return 0LL;
  }
  while ( 1 )
  {
    v15 = *v5;
    if ( !*v5 )
      goto LABEL_25;
    v16 = 0;
    v17 = v13 + 1 - v14;
    if ( !v14 && v17 || v17 > 0x7FFFFFFF )
      v16 = -2147024809;
    if ( v16 < 0 )
    {
      if ( v17 )
        *v14 = 0;
      goto LABEL_24;
    }
    v18 = v14;
    v16 = 0;
    if ( !v17 )
      break;
    v19 = v14;
    v20 = 2147483646 - v17;
    v21 = 0LL;
    v22 = v15 - (char *)v14;
    while ( v20 + v17 )
    {
      v23 = *(_WORD *)((char *)v19 + v22);
      if ( !v23 )
        break;
      *v19 = v23;
      ++v21;
      ++v19;
      if ( !--v17 )
      {
        --v19;
        v16 = -2147024774;
        --v21;
        break;
      }
    }
    *v19 = 0;
    v18 = &v14[v21];
    if ( ((v16 + 0x80000000) & 0x80000000) != 0 || v16 == -2147024774 )
      goto LABEL_23;
LABEL_24:
    if ( v16 < 0 )
      goto LABEL_43;
LABEL_25:
    if ( ++v5 == v4 )
      goto LABEL_26;
  }
  if ( !*(_WORD *)v15 )
  {
LABEL_23:
    v14 = v18;
    goto LABEL_24;
  }
  if ( v14 )
  {
    v16 = -2147024774;
    goto LABEL_23;
  }
  v16 = -2147024809;
LABEL_43:
  v27 = 1716LL;
LABEL_44:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (const char *)(unsigned int)v16,
    (int)pv);
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v16;
}
