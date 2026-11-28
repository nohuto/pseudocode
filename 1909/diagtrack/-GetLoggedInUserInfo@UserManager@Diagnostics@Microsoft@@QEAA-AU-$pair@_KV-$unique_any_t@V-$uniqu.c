/*
 * XREFs of ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1800901C4
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022CB48 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022CD7C (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D078 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // r12
  _QWORD *ThreadLocalStoragePointer; // r13
  _QWORD *v8; // rbx
  _QWORD *v9; // r14
  _OWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v15; // eax
  _Mtx_t v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  _BYTE v18[24]; // [rsp+38h] [rbp-18h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF
  _OWORD *v20; // [rsp+A0h] [rbp+50h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 176);
  v5 = *(_QWORD *)(a1 + 184);
  if ( v4 == v5 )
  {
LABEL_10:
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v17 )
    {
      v13 = _Mtx_unlock(v16);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else
  {
    v6 = (unsigned int)tls_index;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    while ( 1 )
    {
      v8 = *(_QWORD **)(v4 + 8);
      v9 = *(_QWORD **)(v4 + 16);
      if ( v8 != v9 )
        break;
LABEL_9:
      v4 += 32LL;
      if ( v4 == v5 )
        goto LABEL_10;
    }
    v10 = (_OWORD *)(ThreadLocalStoragePointer[v6] + 32LL);
    v20 = v10;
    while ( 1 )
    {
      RtlCaptureContext((PCONTEXT)v10);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v18, 0x3A980u, 2, v20);
      hObject = 0LL;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        0LL);
      if ( (int)UMgrQueryUserToken(*v8, &hObject) >= 0 )
        break;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18,
        v11,
        v12);
      v8 += 10;
      v10 = v20;
      if ( v8 == v9 )
        goto LABEL_9;
    }
    *a2 = *v8;
    a2[1] = hObject;
    hObject = 0LL;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18,
      v11,
      v12);
    if ( v17 )
    {
      v15 = _Mtx_unlock(v16);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
  return a2;
}
