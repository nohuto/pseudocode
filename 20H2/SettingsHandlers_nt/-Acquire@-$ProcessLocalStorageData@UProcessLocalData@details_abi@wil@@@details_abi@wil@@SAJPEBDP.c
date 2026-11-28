/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18000F7C0
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBE8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18000D32C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E38C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18000E404 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z @ 0x18000E4E8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z.c)
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z @ 0x18000FDF0 (--$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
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
  wil::details *v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h]
  wil::details *v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  wil::details *v27; // [rsp+60h] [rbp-A8h]
  _DWORD *v28; // [rsp+68h] [rbp-A0h]
  WCHAR Name[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v26 = -2LL;
  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"Local\\SM0:%d:%d:%hs", CurrentProcessId, 120, a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v7 = Mutex;
  v25 = Mutex;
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
      JUMPOUT(0x18000FAEELL);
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
  v24 = 0LL;
  v14 = wil::details_abi::SemaphoreValue::TryGetValue<unsigned __int64>((unsigned __int16 *)Name);
  LastErrorFailHr = v14;
  if ( v14 >= 0 )
  {
    v13 = (_DWORD *)(4 * v24);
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
      v7 = v25;
LABEL_16:
      LastErrorFailHr = 0;
      goto LABEL_17;
    }
    *a2 = 0LL;
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v19 = GetProcessHeap();
      wil::details::g_pfnRtlDisownModuleHeapAllocation(v19, v18);
    }
    v28 = v18;
    if ( v18 )
    {
      *(_OWORD *)v23 = 0LL;
      v20 = wil::details_abi::SemaphoreValue::CreateFromPointer(
              v23,
              (const unsigned __int16 *)Name,
              (unsigned __int64)v18);
      LastErrorFailHr = v20;
      if ( v20 >= 0 )
      {
        *v18 = 1;
        *((_QWORD *)v18 + 1) = v7;
        v7 = 0LL;
        v25 = 0LL;
        *((wil::details **)v18 + 2) = v23[0];
        v23[0] = 0LL;
        *((wil::details **)v18 + 3) = v23[1];
        v23[1] = 0LL;
        memset_0((char *)v18 + 34, 0, 0x56uLL);
        *((_WORD *)v18 + 16) = 88;
        v18[9] = 1;
        memset_0(v18 + 10, 0, 0x50uLL);
        *a2 = v18;
        LastErrorFailHr = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x145, (__int64)"wil", (const char *)(unsigned int)v20);
        if ( v23[1] )
          wil::details::CloseHandle(v23[1], v21);
        if ( v23[0] )
          wil::details::CloseHandle(v23[0], v21);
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
