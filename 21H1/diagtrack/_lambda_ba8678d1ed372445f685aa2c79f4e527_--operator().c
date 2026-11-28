/*
 * XREFs of _lambda_ba8678d1ed372445f685aa2c79f4e527_::operator() @ 0x1800DF810
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     wil::details::lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___::_lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___ @ 0x18015625C (wil--details--lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___--_lambda_call__lambda_ba86.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C0E54 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800E10AC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5730 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ba8678d1ed372445f685aa2c79f4e527_::operator()(Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  std::_Mutex_base *v2; // rdi
  Microsoft::Diagnostics::SettingsEndpoint *v3; // rbx
  __int64 FullName; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  char v6; // [rsp+30h] [rbp-38h]
  _BYTE v7[32]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (Microsoft::Diagnostics::SettingsEndpoint *)((char *)*a1 + 600);
  v5[1] = v2;
  std::_Mutex_base::lock(v2);
  v6 = 1;
  v3 = *a1;
  FullName = Microsoft::Diagnostics::SettingsEndpoint::GetFullName(a1[1], (__int64)v7);
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::lower_bound(
    (char *)v3 + 680,
    v5,
    FullName);
  LOBYTE(v3) = v5[0] != *((_QWORD *)*a1 + 86);
  std::wstring::_Tidy_deallocate((__int64)v7);
  if ( (_BYTE)v3 )
    Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(a1[1]);
  std::_Mutex_base::unlock(v2);
}
