/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180002BA0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800048E0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002D90 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z @ 0x180002EAC (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180003410 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800035C0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180003610 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004E04 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18003ACCC (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-_ea_18003ACCC.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003AD44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003BEC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rbx
  char v2; // si
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  int Pointer; // eax
  void *v7; // rdx
  int LastErrorFailHr; // edi
  __int64 v9; // rax
  __int64 v10; // rbx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v12; // r8
  signed __int64 v13; // rdx
  __int64 v14; // rdi
  struct wil::details_abi::ThreadLocalData *result; // rax
  __int64 v16; // rdx
  int v17; // ecx
  HANDLE ProcessHeap; // rax
  _WORD *v19; // rax
  signed __int64 v20; // rax
  wil::details *v21; // [rsp+30h] [rbp-248h] BYREF
  void *v22; // [rsp+38h] [rbp-240h] BYREF
  wil::details *v23; // [rsp+40h] [rbp-238h] BYREF
  void *v24; // [rsp+48h] [rbp-230h]
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v24 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId);
    v21 = 0LL;
    Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v21,
      Mutex);
    if ( v21 )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        &v21,
        &v23);
      v22 = 0LL;
      Pointer = wil::details_abi::SemaphoreValue::TryGetPointer((const wchar_t *)Name, &v22);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v16 = 281LL;
      }
      else
      {
        if ( v22 )
        {
          v17 = *(_DWORD *)v22;
          v24 = v22;
          *(_DWORD *)v22 = v17 + 1;
          goto LABEL_7;
        }
        Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((wchar_t *)Name);
        LastErrorFailHr = Pointer;
        if ( Pointer >= 0 )
        {
LABEL_7:
          if ( v23 )
            wil::details::ReleaseMutex(v23, v7);
          if ( v21 )
            wil::details::CloseHandle(v21, v7);
LABEL_11:
          if ( !*(_QWORD *)(v1 + 8) )
            *(_QWORD *)(v1 + 8) = v24;
          goto LABEL_13;
        }
        v16 = 289LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        120);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(&v23);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
    }
    wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v21);
    if ( LastErrorFailHr < 0 )
      goto LABEL_13;
    goto LABEL_11;
  }
LABEL_13:
  v9 = *(_QWORD *)(v1 + 8);
  if ( !v9 )
    return 0LL;
  v10 = v9 + 32;
  if ( v9 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v12 = CurrentThreadId % 0xAuLL;
  v13 = *(_QWORD *)(v10 + 8 * v12 + 8);
  v14 = v10 + 8 * v12;
  if ( v13 )
  {
    while ( *(_DWORD *)(v13 + 40) != CurrentThreadId )
    {
      v13 = *(_QWORD *)(v13 + 48);
      if ( !v13 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    if ( !v2 )
      return 0LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
    v13 = (signed __int64)v19;
    if ( !v19 )
      return 0LL;
    v19[1] = 0;
    *((_DWORD *)v19 + 5) = 0;
    *((_DWORD *)v19 + 9) = 0;
    *v19 = 40;
    *((_DWORD *)v19 + 1) = 0;
    *((_QWORD *)v19 + 1) = 0LL;
    *((_DWORD *)v19 + 4) = 0;
    *((_QWORD *)v19 + 3) = 0LL;
    *((_DWORD *)v19 + 8) = 0;
    *((_DWORD *)v19 + 10) = CurrentThreadId;
    *((_QWORD *)v19 + 6) = 0LL;
    _m_prefetchw((const void *)(v14 + 8));
    do
    {
      v20 = *(_QWORD *)(v14 + 8);
      *(_QWORD *)(v13 + 48) = v20;
    }
    while ( v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 8), v13, v20) );
  }
  result = (struct wil::details_abi::ThreadLocalData *)v13;
  if ( v13 )
  {
    if ( !*(_QWORD *)(v13 + 8) )
      *(_QWORD *)(v13 + 8) = v10 + 4;
  }
  return result;
}
