/*
 * XREFs of ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x18049D718
 * Callers:
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180499D64 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180060294 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800BF894 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x18049B55C (-GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z.c)
 */

char __fastcall CNewMenu::ShouldUpdateExtCache(HANDLE *this)
{
  char v1; // di
  void *v2; // rdx
  wil::details *v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 1;
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    this + 20,
    &v4);
  if ( !v4 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x878,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL);
  v5 = 0LL;
  if ( v4 )
  {
    if ( (int)GetNewMenuCacheStamp((struct SHELLNEW_CACHE_STAMP *)&v5) >= 0 && v5 == 0x6000000000008LL )
      v1 = 0;
    wil::details::ReleaseMutex(v4, v2);
  }
  return v1;
}
