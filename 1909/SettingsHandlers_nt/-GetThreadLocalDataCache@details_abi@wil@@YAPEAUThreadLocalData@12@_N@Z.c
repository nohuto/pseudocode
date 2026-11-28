/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800107B0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800104D0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800AD77C (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D51A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 * Callees:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180010AF0 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18001E460 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E46C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18001E4A4 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001E4B4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18001E4F0 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18001E784 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001E850 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  char v2; // bp
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  int LastErrorFailHr; // ebx
  bool v7; // dl
  int ValueInternal; // eax
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rsi
  DWORD CurrentThreadId; // edi
  unsigned __int64 v14; // r8
  signed __int64 v15; // rcx
  __int64 v16; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v18; // rax
  signed __int64 v19; // rax
  int v21; // eax
  int v22; // [rsp+20h] [rbp-258h]
  int v23; // [rsp+20h] [rbp-258h]
  __int64 v24; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-238h]
  unsigned __int64 v27; // [rsp+48h] [rbp-230h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( *(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    goto LABEL_13;
  v26 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId);
  v24 = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &v24,
    Mutex);
  if ( (unsigned __int8)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::operator bool(&v24) )
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      &v24,
      v25);
    v27 = 0LL;
    ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((const unsigned __int16 *)Name, v7, &v27, 0LL);
    LastErrorFailHr = ValueInternal;
    if ( ValueInternal >= 0 )
    {
      v9 = (int *)(4 * v27);
      if ( 4 * v27 )
      {
        v10 = *v9 + 1;
        v26 = 4 * v27;
        *v9 = v10;
      }
      else
      {
        v21 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((unsigned __int16 *)Name);
        LastErrorFailHr = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x121,
            (unsigned int)"wil",
            (const char *)(unsigned int)v21,
            120);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(v25);
          goto LABEL_10;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(v25);
      LastErrorFailHr = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueInternal,
        120);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"wil",
        (const char *)(unsigned int)LastErrorFailHr,
        v22);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (unsigned int)"wil",
        (const char *)(unsigned int)LastErrorFailHr,
        v23);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(v25);
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
  }
LABEL_10:
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v24);
  if ( LastErrorFailHr >= 0 && !*(_QWORD *)(v1 + 8) )
    *(_QWORD *)(v1 + 8) = v26;
LABEL_13:
  v11 = *(_QWORD *)(v1 + 8);
  v12 = v11 + 32;
  if ( !v11 )
    v12 = 0LL;
  if ( !v12 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v14 = CurrentThreadId % 0xAuLL;
  v15 = *(_QWORD *)(v12 + 8 * v14 + 8);
  v16 = v12 + 8 * v14;
  if ( v15 )
  {
    while ( *(_DWORD *)(v15 + 40) != CurrentThreadId )
    {
      v15 = *(_QWORD *)(v15 + 48);
      if ( !v15 )
        goto LABEL_19;
    }
    goto LABEL_23;
  }
LABEL_19:
  if ( !v2 )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
  v15 = (signed __int64)v18;
  if ( !v18 )
    return 0LL;
  v18[1] = 0;
  *((_DWORD *)v18 + 5) = 0;
  *((_DWORD *)v18 + 9) = 0;
  *v18 = 40;
  *((_DWORD *)v18 + 1) = 0;
  *((_QWORD *)v18 + 1) = 0LL;
  *((_DWORD *)v18 + 4) = 0;
  *((_QWORD *)v18 + 3) = 0LL;
  *((_DWORD *)v18 + 8) = 0;
  *((_DWORD *)v18 + 10) = CurrentThreadId;
  *((_QWORD *)v18 + 6) = 0LL;
  _m_prefetchw((const void *)(v16 + 8));
  do
  {
    v19 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v15 + 48) = v19;
  }
  while ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8), v15, v19) );
LABEL_23:
  if ( v15 )
  {
    if ( !*(_QWORD *)(v15 + 8) )
      *(_QWORD *)(v15 + 8) = v12 + 4;
  }
  return (struct wil::details_abi::ThreadLocalData *)v15;
}
