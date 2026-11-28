/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180036594
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18001CD6C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18000D31C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3C4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18000E3F4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000E4D8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z.c)
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x18000FDE0 (--$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18001C0B0 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        __int64 a1,
        _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  wil::details *Mutex; // rax
  wil::details *v6; // rcx
  wil::details *v7; // rbx
  void *v8; // rdx
  int LastErrorFailHr; // edi
  DWORD v10; // eax
  const char *v11; // r9
  wil::details *v12; // r14
  _DWORD *v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  HANDLE ProcessHeap; // rax
  _DWORD *v18; // rsi
  HANDLE v19; // rcx
  int v20; // eax
  void *v21; // rdx
  HANDLE v22; // rax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  wil::details *v24; // [rsp+40h] [rbp-C8h]
  wil::details *v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h]
  wil::details *v27; // [rsp+60h] [rbp-A8h]
  _DWORD *v28; // [rsp+68h] [rbp-A0h]
  WCHAR Name[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v26 = -2LL;
  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((wchar_t *)Name, 260LL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 304, a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v7 = Mutex;
  v24 = Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
    goto LABEL_19;
  }
  v10 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v10 != 258 )
  {
    if ( !v10 )
      goto LABEL_8;
    if ( v10 != 128 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB4C,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v11);
      JUMPOUT(0x1800368DCLL);
    }
  }
  if ( (v10 & 0xFFFFFF7F) != 0 )
  {
    v12 = 0LL;
    goto LABEL_9;
  }
LABEL_8:
  v12 = v7;
LABEL_9:
  v27 = v12;
  v13 = 0LL;
  v23 = 0LL;
  v14 = wil::details_abi::SemaphoreValue::TryGetValue<unsigned __int64>((unsigned __int16 *)Name, &v23);
  LastErrorFailHr = v14;
  if ( v14 >= 0 )
  {
    v13 = (_DWORD *)(4 * v23);
    LastErrorFailHr = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6B, (__int64)"wil", (const char *)(unsigned int)v14);
  }
  if ( LastErrorFailHr >= 0 )
  {
    if ( v13 )
    {
      *a2 = v13;
      *(_DWORD *)*a2 = *v13 + 1;
      v7 = v24;
LABEL_16:
      LastErrorFailHr = 0;
      goto LABEL_17;
    }
    *a2 = 0LL;
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 8u, 0x130uLL);
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v19 = GetProcessHeap();
      wil::details::g_pfnRtlDisownModuleHeapAllocation(v19, v18);
    }
    v28 = v18;
    if ( v18 )
    {
      *(_OWORD *)v25 = 0LL;
      v20 = wil::details_abi::SemaphoreValue::CreateFromPointer(
              v25,
              (const unsigned __int16 *)Name,
              (unsigned __int64)v18);
      LastErrorFailHr = v20;
      if ( v20 >= 0 )
      {
        *v18 = 1;
        *((_QWORD *)v18 + 1) = v7;
        v7 = 0LL;
        v24 = 0LL;
        *((_OWORD *)v18 + 1) = *(_OWORD *)v25;
        memset_0(v18 + 10, 0, 0x108uLL);
        *((_QWORD *)v18 + 4) = 0LL;
        wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v18 + 10));
        InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v18 + 58), 0, 0);
        *((_QWORD *)v18 + 34) = 0LL;
        *((_QWORD *)v18 + 35) = 0LL;
        *((_QWORD *)v18 + 36) = 0LL;
        *((_QWORD *)v18 + 37) = 0LL;
        *a2 = v18;
        LastErrorFailHr = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x145, (__int64)"wil", (const char *)(unsigned int)v20);
        if ( v25[1] )
          wil::details::CloseHandle(v25[1], v21);
        if ( v25[0] )
          wil::details::CloseHandle(v25[0], v21);
        v22 = GetProcessHeap();
        HeapFree(v22, 0, v18);
      }
      if ( LastErrorFailHr >= 0 )
        goto LABEL_16;
    }
    else
    {
      LastErrorFailHr = -2147024882;
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x142, (__int64)"wil", (const char *)0x8007000ELL);
    }
    v15 = 302LL;
    goto LABEL_35;
  }
  v15 = 294LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (__int64)"wil", (const char *)(unsigned int)LastErrorFailHr);
LABEL_17:
  if ( v12 )
    wil::details::ReleaseMutex(v12, v8);
LABEL_19:
  if ( v7 )
    wil::details::CloseHandle(v7, v8);
  return (unsigned int)LastErrorFailHr;
}
