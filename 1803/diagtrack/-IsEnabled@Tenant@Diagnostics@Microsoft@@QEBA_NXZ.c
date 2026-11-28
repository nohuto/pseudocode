/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824
 * Callers:
 *     _lambda_a3f8a7048c345a33d3f91c0f9b0902ff_::operator() @ 0x180010654 (_lambda_a3f8a7048c345a33d3f91c0f9b0902ff_--operator().c)
 *     _lambda_9b147dc0ac442e0160a2a4aa99ad7741_::operator() @ 0x180059F80 (_lambda_9b147dc0ac442e0160a2a4aa99ad7741_--operator().c)
 *     _lambda_b3612039aadd4941cdea92cbc33c8144_::operator() @ 0x18005A024 (_lambda_b3612039aadd4941cdea92cbc33c8144_--operator().c)
 *     _lambda_1ea153ddd021f84c30fc3aa28cc8b09b_::operator() @ 0x180062E64 (_lambda_1ea153ddd021f84c30fc3aa28cc8b09b_--operator().c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x1800631F4 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV-$b.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065370 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     std::_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180066530 (std--_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft--_ea_180066530.c)
 *     std::_Func_impl_no_alloc__lambda_5860881d8b4d31282efc3971d9a821ba__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x1800665E0 (std--_Func_impl_no_alloc__lambda_5860881d8b4d31282efc3971d9a821ba__long_Microsoft--_ea_1800665E0.c)
 *     std::_Func_impl_no_alloc__lambda_b470df365b4f10f98a2b5c9f65102277__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180066670 (std--_Func_impl_no_alloc__lambda_b470df365b4f10f98a2b5c9f65102277__long_Microsoft--_ea_180066670.c)
 *     _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x1800726D4 (_lambda_36b6ce4f142ca02b8747c60afb970775_--operator().c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x18017F7AC (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x18017F8EC (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x18017FB68 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18017FCD4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180180330 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180180B04 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801823A0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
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
