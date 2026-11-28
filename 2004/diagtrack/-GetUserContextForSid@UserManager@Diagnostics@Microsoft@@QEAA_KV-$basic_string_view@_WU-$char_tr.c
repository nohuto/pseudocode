/*
 * XREFs of ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A3388
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800A3578 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x18018E288 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801CDA98 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F66D8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180236170 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028CD00 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800A1808 (_lambda_394b701e262e5c386f559d22aa7cf97f_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018E5CC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid(
        Microsoft::Diagnostics::UserManager *this,
        __int128 *a2)
{
  std::_Mutex_base *v4; // rdi
  __int64 v5; // rbx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::Diagnostics::UserManager *v8; // [rsp+40h] [rbp-18h]

  v4 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v7 = *a2;
  v8 = this;
  v5 = lambda_394b701e262e5c386f559d22aa7cf97f_::operator()((__int64)&v7);
  if ( !v5 )
  {
    Microsoft::Diagnostics::UserManager::AddNewUsers(this);
    v5 = lambda_394b701e262e5c386f559d22aa7cf97f_::operator()((__int64)&v7);
  }
  std::_Mutex_base::unlock(v4);
  return v5;
}
