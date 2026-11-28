/*
 * XREFs of ?Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z @ 0x18007AE80
 * Callers:
 *     ??0RWLockIPC@TaihangCore@@QEAA@PEBG@Z @ 0x18007A8D0 (--0RWLockIPC@TaihangCore@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000FDA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000FE18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180090E30 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800910A8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B32AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     TaihangCore::SetObjectToLowIntegrity @ 0x180255860 (TaihangCore--SetObjectToLowIntegrity.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall TaihangCore::RWLockIPC::Initialize(
        TaihangCore::RWLockIPC *this,
        volatile unsigned int *a2,
        unsigned __int16 *a3)
{
  const WCHAR *v4; // rdx
  wil::details *Mutex; // rax
  const char *v6; // r9
  HANDLE v7; // rdi
  char v8; // al
  wil::details::in1diag3 *v9; // rcx
  DWORD v10; // eax
  void *v11; // rdx
  const char *v12; // r9
  void *v13; // rdx
  HANDLE hHandle; // [rsp+20h] [rbp-40h] BYREF
  wil::details *v15[2]; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR lpName[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15[1] = (wil::details *)-2LL;
  std::wstring::wstring(lpName, a3);
  std::wstring::append(lpName, L"/MX");
  v4 = (const WCHAR *)lpName;
  if ( lpName[3] >= (LPCWSTR)8 )
    v4 = lpName[0];
  hHandle = 0LL;
  Mutex = (wil::details *)CreateMutexExW(0LL, v4, 0, 0x1F0001u);
  if ( !Mutex )
    goto LABEL_16;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (wil::details **)&hHandle,
    Mutex);
  v7 = hHandle;
  v8 = TaihangCore::SetObjectToLowIntegrity(hHandle);
  v9 = retaddr;
  if ( !v8 )
    goto LABEL_17;
  v10 = WaitForSingleObjectEx(v7, 0xFFFFFFFF, 0);
  if ( v10 != 258 )
  {
    if ( !v10 )
      goto LABEL_10;
    if ( v10 != 128 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB4D,
        (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
        v12);
LABEL_16:
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x16AA,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v6);
LABEL_17:
      wil::details::in1diag3::Throw_Hr(
        v9,
        124LL,
        (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
        (const char *)0x80004005LL);
      __debugbreak();
    }
  }
  if ( (v10 & 0xFFFFFF7F) != 0 )
    v7 = 0LL;
LABEL_10:
  v15[0] = (wil::details *)v7;
  if ( *(int *)a2 >= 0 )
  {
    *a2 = 0;
    *a2 |= 0x80000000;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(
    v15,
    v11);
  if ( hHandle )
    wil::details::CloseHandle((wil::details *)hHandle, v13);
  std::wstring::~wstring((void **)lpName);
}
