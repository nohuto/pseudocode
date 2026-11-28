/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18002EA4C
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180057B38 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002ECC4 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18002EE04 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __m128i *v8; // rax
  char **v9; // rax
  char **v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __m128i *v13; // rax
  _BYTE v15[16]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[32]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-70h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v21[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v22[6]; // [rsp+FAh] [rbp-6h] BYREF

  v21[0].m128i_i64[0] = a2;
  std::_Integral_to_string<wchar_t,unsigned __int64>(v18);
  v7 = (void *)std::_UIntegral_to_buff<wchar_t,unsigned long>(v22, *(unsigned int *)(a4 + 112));
  std::wstring::wstring(v17, v7);
  std::wstring::wstring(v16, (void *)L":");
  if ( a3 )
  {
    v8 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v15);
  }
  else
  {
    v21[0].m128i_i64[0] = (__int64)word_1802EF930;
    v21[0].m128i_i64[1] = 0LL;
    v8 = v21;
  }
  v21[0] = *v8;
  v9 = Microsoft::Diagnostics::operator+(Src, v21, v16);
  v10 = (char **)std::operator+<wchar_t>(v19, v9, v17);
  v13 = (__m128i *)std::wstring::append(v10, L":", v11, v12);
  v21[0] = *v13;
  v21[1] = v13[1];
  v13[1].m128i_i64[0] = 0LL;
  v13[1].m128i_i64[1] = 7LL;
  v13->m128i_i16[0] = 0;
  std::operator+<wchar_t>(a2, v21, v18);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v16);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
  return a2;
}
