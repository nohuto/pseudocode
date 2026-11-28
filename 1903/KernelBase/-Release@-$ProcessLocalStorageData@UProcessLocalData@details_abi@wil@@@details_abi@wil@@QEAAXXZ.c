/*
 * XREFs of ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800C1F00
 * Callers:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180014794 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800C18D0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C1A5C (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800C1FF8 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C22B8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(_QWORD *P)
{
  void *v1; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  const char *v5; // r9
  void *v7; // rdx
  DWORD LastError; // edi
  void *v9; // rdx
  int v10; // eax
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void *)P[1];
  v3 = WaitForSingleObjectEx(v1, 0xFFFFFFFF, 0);
  if ( v3 != 258 )
  {
    if ( !v3 )
      goto LABEL_7;
    if ( v3 != 128 )
    {
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        2838LL,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5);
      __debugbreak();
    }
  }
  if ( (v3 & 0xFFFFFF7F) != 0 )
    v1 = 0LL;
LABEL_7:
  if ( (*(_DWORD *)P)-- != 1 )
    goto LABEL_15;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    P + 2,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    P + 3,
    0LL);
  if ( v1 )
  {
    LastError = GetLastError();
    wil::details::ReleaseMutex((wil::details *)v1, v9);
    SetLastError_0(LastError);
  }
  v1 = 0LL;
  if ( !wil::details::g_processShutdownInProgress )
  {
    v10 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
    if ( wil::details::g_pfnRtlDllShutdownInProgress )
      v10 = wil::details::g_pfnRtlDllShutdownInProgress();
    if ( !v10 )
    {
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        P,
        v7);
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, P);
LABEL_15:
      if ( v1 )
        wil::details::ReleaseMutex((wil::details *)v1, v4);
    }
  }
}
