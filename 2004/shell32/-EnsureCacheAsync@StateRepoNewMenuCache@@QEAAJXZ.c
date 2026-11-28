/*
 * XREFs of ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800B71D8
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800B71A0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804BCBF4 (--R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ.c)
 * Callees:
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800395C8 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003A5C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003A5E4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::EnsureCacheAsync(StateRepoNewMenuCache *this)
{
  wil::details **v1; // rbx
  wil::details *Event; // rax
  void *v4; // rdx
  const char *v5; // r9
  int LastError; // ebx
  __int64 v8; // rdx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (wil::details **)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
    return 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)v9 = Event;
  if ( v1 != (wil::details **)v9 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v1,
      Event);
    *(_QWORD *)v9 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)v9,
    v4);
  if ( *v1 )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x92,
                  (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                  v5);
  if ( LastError < 0 )
  {
    v8 = 134LL;
  }
  else
  {
    LastError = StateRepoNewMenuCache::RebuildCacheAsync(this);
    if ( LastError >= 0 )
      return 0LL;
    v8 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)LastError,
    v9[0]);
  return (unsigned int)LastError;
}
