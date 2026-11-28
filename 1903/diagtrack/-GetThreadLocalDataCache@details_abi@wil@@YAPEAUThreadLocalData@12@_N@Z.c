/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800022A0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180004730 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002480 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z @ 0x180002C50 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEB_WPEAPEAX@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180003320 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180003370 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004C44 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18003089C (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-_ea_18003089C.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030914 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180031A90 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rbx
  char v2; // si
  DWORD CurrentProcessId; // eax
  wil::details *v4; // rcx
  int Pointer; // eax
  void *v6; // rdx
  int LastErrorFailHr; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v11; // r8
  signed __int64 v12; // rdx
  __int64 v13; // rdi
  struct wil::details_abi::ThreadLocalData *result; // rax
  __int64 v15; // rdx
  int v16; // ecx
  HANDLE ProcessHeap; // rax
  _WORD *v18; // rax
  signed __int64 v19; // rax
  wil::details *Mutex; // [rsp+30h] [rbp-248h] BYREF
  void *v21; // [rsp+38h] [rbp-240h] BYREF
  wil::details *v22; // [rsp+40h] [rbp-238h] BYREF
  void *v23; // [rsp+48h] [rbp-230h]
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v23 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId);
    Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
    if ( Mutex )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        &Mutex,
        &v22);
      v21 = 0LL;
      Pointer = wil::details_abi::SemaphoreValue::TryGetPointer((const wchar_t *)Name, &v21);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v15 = 281LL;
      }
      else
      {
        if ( v21 )
        {
          v16 = *(_DWORD *)v21;
          v23 = v21;
          *(_DWORD *)v21 = v16 + 1;
          goto LABEL_7;
        }
        Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize((wchar_t *)Name);
        LastErrorFailHr = Pointer;
        if ( Pointer >= 0 )
        {
LABEL_7:
          if ( v22 )
            wil::details::ReleaseMutex(v22, v6);
          if ( Mutex )
            wil::details::CloseHandle(Mutex, v6);
LABEL_11:
          if ( !*(_QWORD *)(v1 + 8) )
            *(_QWORD *)(v1 + 8) = v23;
          goto LABEL_13;
        }
        v15 = 289LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        120);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(&v22);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
    }
    wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&Mutex);
    if ( LastErrorFailHr < 0 )
      goto LABEL_13;
    goto LABEL_11;
  }
LABEL_13:
  v8 = *(_QWORD *)(v1 + 8);
  if ( !v8 )
    return 0LL;
  v9 = v8 + 32;
  if ( v8 == -32 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0xAuLL;
  v12 = *(_QWORD *)(v9 + 8 * v11 + 8);
  v13 = v9 + 8 * v11;
  if ( v12 )
  {
    while ( *(_DWORD *)(v12 + 40) != CurrentThreadId )
    {
      v12 = *(_QWORD *)(v12 + 48);
      if ( !v12 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    if ( !v2 )
      return 0LL;
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
    v12 = (signed __int64)v18;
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
    _m_prefetchw((const void *)(v13 + 8));
    do
    {
      v19 = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v12 + 48) = v19;
    }
    while ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8), v12, v19) );
  }
  result = (struct wil::details_abi::ThreadLocalData *)v12;
  if ( v12 )
  {
    if ( !*(_QWORD *)(v12 + 8) )
      *(_QWORD *)(v12 + 8) = v9 + 4;
  }
  return result;
}
