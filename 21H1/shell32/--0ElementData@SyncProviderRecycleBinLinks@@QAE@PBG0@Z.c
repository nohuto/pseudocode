/*
 * XREFs of ??0ElementData@SyncProviderRecycleBinLinks@@QAE@PBG0@Z @ 0x69BFDAF5
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

SyncProviderRecycleBinLinks::ElementData *__thiscall SyncProviderRecycleBinLinks::ElementData::ElementData(
        SyncProviderRecycleBinLinks::ElementData *this,
        char *a2,
        char *a3)
{
  char *v4; // esi
  void **v5; // ebx
  int v6; // eax
  void (__stdcall *v8)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  char *v9; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-Ch] BYREF
  char *v12; // [esp+1Ch] [ebp-8h] BYREF

  v12 = a3;
  v4 = 0;
  v5 = (void **)((char *)this + 4);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    a2,
    0xFFFFFFFF);
  if ( this == (SyncProviderRecycleBinLinks::ElementData *)&v10 )
  {
    v6 = v10;
  }
  else
  {
    if ( *(_DWORD *)this )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*(void **)this);
    *(_DWORD *)this = v10;
    v6 = 0;
  }
  if ( v6 )
  {
    v11 = v6;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v11);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v9,
    v12,
    0xFFFFFFFF);
  if ( v5 == (void **)&v9 )
  {
    v4 = v9;
  }
  else
  {
    if ( *v5 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v5);
    *v5 = v9;
  }
  if ( v4 )
  {
    v12 = v4;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v12);
  }
  return this;
}
