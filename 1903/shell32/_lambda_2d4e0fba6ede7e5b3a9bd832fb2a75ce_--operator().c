/*
 * XREFs of _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x18020F9E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___::Run @ 0x180210860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___--Run.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800C7E38 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     IsTriggerStorageCleanupPresent @ 0x18010FB8C (IsTriggerStorageCleanupPresent.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18020F840 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x180210DF8 (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

void __fastcall lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator()(struct wil::details::IFailureCallback *a1)
{
  _DWORD *v1; // r8
  unsigned __int8 v3; // al
  int v4; // edi
  int v5; // esi
  _DWORD v6[8]; // [rsp+28h] [rbp-29h] BYREF
  LPVOID v7[4]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v8; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+78h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+2Fh]
  __int64 v11; // [rsp+88h] [rbp+37h]

  v1 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v1 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v7,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v1 + 10));
  }
  else
  {
    memset_0(v7, 0, sizeof(v7));
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
    v8 = 0LL;
  }
  v3 = IsTriggerStorageCleanupPresent();
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    v6[1] = 0;
    v6[2] = 0;
    v6[0] = 20;
    v6[3] = 1;
    v6[4] = 1;
    v4 = TriggerStorageCleanup(v6);
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    7);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(a1, v5, v4);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v8);
  wil::details::StoredCallContextInfo::ClearMessage(v7);
}
