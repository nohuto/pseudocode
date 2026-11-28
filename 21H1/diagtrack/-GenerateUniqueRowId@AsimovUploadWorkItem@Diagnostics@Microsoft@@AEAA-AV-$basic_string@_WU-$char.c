/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180020840
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18001FD3C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180020AB8 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180020BF8 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180031E0C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180031E0C.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  _OWORD *v8; // rax
  _QWORD *v9; // rax
  void *v10; // rax
  __int64 v11; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[32]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD Src[4]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[6]; // [rsp+FAh] [rbp-6h] BYREF

  *(_QWORD *)&v19[0] = a2;
  std::_Integral_to_string<wchar_t,unsigned __int64>(v16);
  v7 = (void *)std::_UIntegral_to_buff<wchar_t,unsigned long>(v20, *(unsigned int *)(a4 + 112));
  std::wstring::wstring(v15, v7);
  std::wstring::wstring(v14, (void *)L":");
  if ( a3 )
  {
    v8 = (_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v13);
  }
  else
  {
    *(_QWORD *)&v19[0] = word_1802E8084;
    *((_QWORD *)&v19[0] + 1) = 0LL;
    v8 = v19;
  }
  v19[0] = *v8;
  v9 = Microsoft::Diagnostics::operator+(Src, (__int64)v19, v14);
  v10 = (void *)std::operator+<wchar_t>(v17, v9, v15);
  v11 = std::wstring::append(v10, (void *)L":");
  v19[0] = *(_OWORD *)v11;
  v19[1] = *(_OWORD *)(v11 + 16);
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 24) = 7LL;
  *(_WORD *)v11 = 0;
  std::operator+<wchar_t>(a2, v19, v16);
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v14);
  std::wstring::_Tidy_deallocate(v15);
  std::wstring::_Tidy_deallocate(v16);
  return a2;
}
