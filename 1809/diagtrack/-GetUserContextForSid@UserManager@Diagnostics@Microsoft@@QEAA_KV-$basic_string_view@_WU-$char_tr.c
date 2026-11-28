/*
 * XREFs of ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14
 * Callers:
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1802468A0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _lambda_cd5916f0fa8e381425666dd162fd9ca7_::operator() @ 0x1800986F4 (_lambda_cd5916f0fa8e381425666dd162fd9ca7_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098840 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid(
        Microsoft::Diagnostics::UserManager *this,
        __int128 *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::Diagnostics::UserManager *v10; // [rsp+48h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v9 = *a2;
  v10 = this;
  v4 = lambda_cd5916f0fa8e381425666dd162fd9ca7_::operator()(&v9);
  if ( !v4 )
  {
    Microsoft::Diagnostics::UserManager::AddNewUsers(this);
    v4 = lambda_cd5916f0fa8e381425666dd162fd9ca7_::operator()(&v9);
  }
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return v4;
}
