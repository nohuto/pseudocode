/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x140017360
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x14002DCB0 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x140035560 (--1-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016F44 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1400172E0 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001C604 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x14002AC98 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x14002DF74 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x140032BF8 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x14003869C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1400386C8 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14005763C (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140058778 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(char *lpMem)
{
  void *v2; // rdx
  wil *v3; // rcx
  void *v5; // rbx
  DWORD LastError; // esi
  unsigned int v7; // r8d
  const char *v8; // r9
  void *v9; // rbx
  DWORD v10; // esi
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE v13; // rbx
  DWORD v14; // esi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned __int64 Size; // rax
  __int16 v18; // r8
  __int16 v19; // r8
  char v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const struct wil::details_abi::RawUsageIndex *v23; // r9
  void *v24; // r14
  HANDLE ProcessHeap; // rax
  void *v26; // rdx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  wil::details *v30; // rcx
  wil::details *v31; // rcx
  wil::details *v32; // rcx
  HANDLE v33; // rax
  __int16 v34; // [rsp+30h] [rbp-D0h] BYREF
  char v35; // [rsp+32h] [rbp-CEh]
  int v36; // [rsp+34h] [rbp-CCh]
  __int16 v37; // [rsp+38h] [rbp-C8h]
  __int128 v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  char v40; // [rsp+54h] [rbp-ACh]
  __int16 v41; // [rsp+56h] [rbp-AAh]
  char v42; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  __int128 v45; // [rsp+70h] [rbp-90h]
  void *v46; // [rsp+80h] [rbp-80h]
  __int16 v47; // [rsp+88h] [rbp-78h]
  char v48; // [rsp+8Ah] [rbp-76h]
  _BYTE v49[48]; // [rsp+90h] [rbp-70h] BYREF
  void *v50; // [rsp+C0h] [rbp-40h]
  _BYTE v51[48]; // [rsp+D0h] [rbp-30h] BYREF
  void *v52; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]
  HANDLE hMutex; // [rsp+140h] [rbp+40h] BYREF

  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    lpMem + 8,
    &hMutex);
  if ( (*(_DWORD *)lpMem)-- == 1 )
  {
    v5 = (void *)*((_QWORD *)lpMem + 2);
    if ( v5 )
    {
      LastError = GetLastError();
      if ( !CloseHandle(v5) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x8F0, v7, v8);
        __debugbreak();
      }
      SetLastError(LastError);
    }
    *((_QWORD *)lpMem + 2) = 0LL;
    v9 = (void *)*((_QWORD *)lpMem + 3);
    if ( v9 )
    {
      v10 = GetLastError();
      if ( !CloseHandle(v9) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x8F0, v11, v12);
        __debugbreak();
      }
      SetLastError(v10);
    }
    v13 = hMutex;
    *((_QWORD *)lpMem + 3) = 0LL;
    if ( v13 )
    {
      v14 = GetLastError();
      if ( !ReleaseMutex(v13) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x8FA, v15, v16);
        __debugbreak();
      }
      SetLastError(v14);
    }
    if ( wil::ProcessShutdownInProgress(v3) )
    {
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 32));
    }
    else
    {
      v41 = 4;
      v34 = 4;
      v38 = 0LL;
      v39 = 0x40000;
      v40 = 1;
      v42 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
      v45 = 0LL;
      v43 = Size;
      v44 = 0LL;
      v46 = 0LL;
      v47 = 0;
      v48 = 0;
      wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)v49, 0, v18, 1, v18, 2);
      wil::details_abi::RawUsageIndex::RawUsageIndex((__int64)v51, 0, v19, v20, 0, v20);
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)(lpMem + 32),
        (struct wil::details_abi::UsageIndexes *)&v39);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v39, v21, v22, v23);
      if ( v52 )
        MemoryFree(v52);
      if ( v50 )
        MemoryFree(v50);
      if ( v46 )
        MemoryFree(v46);
      v24 = (void *)*((_QWORD *)lpMem + 37);
      *((_QWORD *)lpMem + 37) = 0LL;
      if ( v24 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v24);
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 232));
      v27 = (void *)*((_QWORD *)lpMem + 27);
      *((_QWORD *)lpMem + 27) = 0LL;
      if ( v27 )
        MemoryFree(v27);
      v28 = (void *)*((_QWORD *)lpMem + 19);
      *((_QWORD *)lpMem + 19) = 0LL;
      if ( v28 )
        MemoryFree(v28);
      v29 = (void *)*((_QWORD *)lpMem + 11);
      *((_QWORD *)lpMem + 11) = 0LL;
      if ( v29 )
        MemoryFree(v29);
      v30 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v30 )
        wil::details::CloseHandle(v30, v26);
      v31 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v31 )
        wil::details::CloseHandle(v31, v26);
      v32 = (wil::details *)*((_QWORD *)lpMem + 1);
      if ( v32 )
        wil::details::CloseHandle(v32, v26);
      v33 = GetProcessHeap();
      HeapFree(v33, 0, lpMem);
    }
  }
  else if ( hMutex )
  {
    wil::details::ReleaseMutex((wil::details *)hMutex, v2);
  }
}
