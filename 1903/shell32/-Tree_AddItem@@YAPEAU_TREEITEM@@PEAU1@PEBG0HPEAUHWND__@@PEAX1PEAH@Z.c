/*
 * XREFs of ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x180374904
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1803756C0 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 */

struct _TREEITEM *__fastcall Tree_AddItem(
        struct _TREEITEM *a1,
        char *a2,
        struct _TREEITEM *a3,
        int a4,
        HWND hWnd,
        void *a6,
        char *a7,
        int *a8)
{
  struct _TREEITEM *v11; // r9
  WPARAM i; // r8
  LRESULT v13; // rax
  struct _TREEITEM *v14; // rbx
  void **v15; // rax
  const char *v16; // r9
  void **v17; // rbx
  struct _TREEITEM *result; // rax
  void *v19; // rcx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+38h] [rbp-C8h]
  __int128 v23; // [rsp+48h] [rbp-B8h]
  void **v24; // [rsp+58h] [rbp-A8h]
  LPARAM v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h]
  void **v29; // [rsp+A0h] [rbp-60h]
  char v30; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz2[2088]; // [rsp+140h] [rbp+40h] BYREF

  if ( (int)StringCchCopyW((char *)psz2, 2084LL, a2) < 0 )
    return 0LL;
  LODWORD(lParam[0]) = 17;
  *((_QWORD *)&v22 + 1) = &v30;
  v11 = a1;
  LODWORD(v23) = 64;
  for ( i = 4LL; ; i = 1LL )
  {
    v13 = SendMessageW(hWnd, 0x110Au, i, (LPARAM)v11);
    v14 = (struct _TREEITEM *)v13;
    if ( !v13 )
      break;
    lParam[1] = v13;
    if ( (unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) && !StrCmpW(*((PCWSTR *)&v22 + 1), psz2) )
    {
      *a8 = 1;
      return v14;
    }
    v11 = v14;
  }
  LODWORD(lParam[0]) = 39;
  *((_QWORD *)&v22 + 1) = psz2;
  DWORD1(v23) = a4;
  DWORD2(v23) = a4;
  LODWORD(v23) = lstrlenW(psz2);
  v15 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v17 = v15;
  if ( v15 )
    v15[2] = 0LL;
  else
    v17 = 0LL;
  if ( !v17 )
    return 0LL;
  *v17 = a6;
  v17[1] = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    a7,
    0xFFFFFFFFFFFFFFFFuLL,
    v16);
  if ( v17 + 2 == &pv )
  {
    v19 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v17 + 2,
      pv);
    v19 = 0LL;
  }
  if ( v19 )
    CoTaskMemFree(v19);
  v24 = v17;
  v26 = *(_OWORD *)lParam;
  v25[1] = (LPARAM)a3;
  v27 = v22;
  v28 = v23;
  v29 = v17;
  v25[0] = (LPARAM)a1;
  result = (struct _TREEITEM *)SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)v25);
  *a8 = 0;
  return result;
}
