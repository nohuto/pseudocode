/*
 * XREFs of ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180496ABC
 * Callers:
 *     _lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator() @ 0x180496020 (_lambda_531ef718d5c7cb44e18e3906a3ca0ad5_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x180495D30 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049631C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CopyNewMenuEntry(
        StateRepoNewMenuCache *this,
        char **a2,
        struct NewMenuEntry **a3)
{
  const char *v5; // r9
  void **v6; // rbx
  __int64 v7; // rdx
  const char *v8; // r9
  void *v9; // rcx
  char *v10; // rdx
  void *v11; // rcx
  const char *v12; // r9
  void *v13; // rcx
  const char *v14; // r9
  void *v15; // rcx
  void *v16; // rcx
  unsigned int v17; // edi
  struct NewMenuEntry *v18; // rax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  LPVOID v21; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v22; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-28h] BYREF
  LPVOID v24; // [rsp+40h] [rbp-20h] BYREF
  NewMenuEntry *v25; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v25);
  v6 = (void **)v25;
  if ( !v25 )
  {
    v7 = 143LL;
LABEL_39:
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_41;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    *a2,
    0xFFFFFFFFFFFFFFFFuLL,
    v5);
  if ( v6 == &pv )
  {
    v9 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v6,
      pv);
    v9 = 0LL;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  if ( !*v6 )
  {
    v7 = 146LL;
    goto LABEL_39;
  }
  v10 = a2[1];
  if ( v10 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v21,
      v10,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    if ( v6 + 1 == &v21 )
    {
      v11 = v21;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v6 + 1,
        v21);
      v11 = 0LL;
    }
    if ( v11 )
      CoTaskMemFree(v11);
    if ( !v6[1] )
    {
      v7 = 152LL;
      goto LABEL_39;
    }
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v22,
    a2[2],
    0xFFFFFFFFFFFFFFFFuLL,
    v8);
  if ( v6 + 2 == &v22 )
  {
    v13 = v22;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v6 + 2,
      v22);
    v13 = 0LL;
  }
  if ( v13 )
    CoTaskMemFree(v13);
  if ( !v6[2] )
  {
    v7 = 156LL;
    goto LABEL_39;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v23,
    a2[3],
    0xFFFFFFFFFFFFFFFFuLL,
    v12);
  if ( v6 + 3 == &v23 )
  {
    v15 = v23;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v6 + 3,
      v23);
    v15 = 0LL;
  }
  if ( v15 )
    CoTaskMemFree(v15);
  if ( !v6[3] )
  {
    v7 = 159LL;
    goto LABEL_39;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v24,
    a2[4],
    0xFFFFFFFFFFFFFFFFuLL,
    v14);
  if ( v6 + 4 == &v24 )
  {
    v16 = v24;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v6 + 4,
      v24);
    v16 = 0LL;
  }
  if ( v16 )
    CoTaskMemFree(v16);
  if ( !v6[4] )
  {
    v7 = 162LL;
    goto LABEL_39;
  }
  v18 = (struct NewMenuEntry *)v6;
  v6 = 0LL;
  v17 = 0;
  *a3 = v18;
LABEL_41:
  if ( v6 )
    NewMenuEntry::`scalar deleting destructor'((NewMenuEntry *)v6);
  return v17;
}
