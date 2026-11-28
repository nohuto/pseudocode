/*
 * XREFs of ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800030D0
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_processLocalData__ @ 0x18002E6E0 (wil--details--_dynamic_atexit_destructor_for__g_processLocalData__.c)
 * Callees:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800031E0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800032DC (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180003320 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004C44 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::~ProcessLocalStorage<wil::details_abi::ProcessLocalData>(
        void *a1)
{
  _QWORD *v1; // rdi
  void *v2; // rdx
  wil *v3; // rcx
  void *v5; // rbx
  DWORD LastError; // esi
  const char *v7; // r9
  void *v8; // rbx
  DWORD v9; // esi
  const char *v10; // r9
  HANDLE v11; // rbx
  DWORD v12; // esi
  const char *v13; // r9
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hMutex; // [rsp+40h] [rbp+8h] BYREF

  hMutex = a1;
  v1 = lpMem;
  if ( lpMem )
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      (char *)lpMem + 8,
      &hMutex);
    if ( (*(_DWORD *)v1)-- == 1 )
    {
      v5 = (void *)v1[2];
      if ( v5 )
      {
        LastError = GetLastError();
        if ( !CloseHandle(v5) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x8F0,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v7);
          __debugbreak();
        }
        SetLastError(LastError);
      }
      v1[2] = 0LL;
      v8 = (void *)v1[3];
      if ( v8 )
      {
        v9 = GetLastError();
        if ( !CloseHandle(v8) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x8F0,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v10);
          __debugbreak();
        }
        SetLastError(v9);
      }
      v11 = hMutex;
      v1[3] = 0LL;
      if ( v11 )
      {
        v12 = GetLastError();
        if ( !ReleaseMutex(v11) )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x8FA,
            (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v13);
          __debugbreak();
        }
        SetLastError(v12);
      }
      if ( !wil::ProcessShutdownInProgress(v3) )
      {
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(v1);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v1);
      }
    }
    else if ( hMutex )
    {
      wil::details::ReleaseMutex((wil::details *)hMutex, v2);
    }
  }
}
