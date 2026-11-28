/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08
 * Callers:
 *     _lambda_d43405dbe35828c091c12eec6588d8e9_::operator() @ 0x18001FF6C (_lambda_d43405dbe35828c091c12eec6588d8e9_--operator().c)
 *     _lambda_9b147dc0ac442e0160a2a4aa99ad7741_::operator() @ 0x18006C260 (_lambda_9b147dc0ac442e0160a2a4aa99ad7741_--operator().c)
 *     _lambda_b3612039aadd4941cdea92cbc33c8144_::operator() @ 0x18006C30C (_lambda_b3612039aadd4941cdea92cbc33c8144_--operator().c)
 *     _lambda_49853de3ccbb566f139c46cf5d1570f0_::operator() @ 0x180078AE0 (_lambda_49853de3ccbb566f139c46cf5d1570f0_--operator().c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180078F30 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800796EC (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?IncrementUploadFailCounter@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x18007ABA8 (-IncrementUploadFailCounter@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@P.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18007BA5C (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     std::_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007CFE0 (std--_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft--_ea_18007CFE0.c)
 *     std::_Func_impl_no_alloc__lambda_5860881d8b4d31282efc3971d9a821ba__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007D0A0 (std--_Func_impl_no_alloc__lambda_5860881d8b4d31282efc3971d9a821ba__long_Microsoft--_ea_18007D0A0.c)
 *     std::_Func_impl_no_alloc__lambda_b470df365b4f10f98a2b5c9f65102277__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007D130 (std--_Func_impl_no_alloc__lambda_b470df365b4f10f98a2b5c9f65102277__long_Microsoft--_ea_18007D130.c)
 *     _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x180089A7C (_lambda_36b6ce4f142ca02b8747c60afb970775_--operator().c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D4D58 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801D4E8C (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1801D50D4 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5228 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D55C0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5E60 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D7880 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  bool v4; // di
  int v5; // eax

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 13) != 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  return v4;
}
