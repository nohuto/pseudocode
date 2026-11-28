/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180060494
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180060EE0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180050574 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005573C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _WORD *v7; // rax
  _WORD *v8; // rax
  __int128 *v9; // rax
  void **v10; // rax
  void **v11; // rax
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  _BYTE v16[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v17[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v19[4]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v21[32]; // [rsp+C8h] [rbp-38h] BYREF
  void *Src[9]; // [rsp+E8h] [rbp-18h] BYREF
  _WORD v23[24]; // [rsp+132h] [rbp+32h] BYREF
  _WORD v24[3]; // [rsp+162h] [rbp+62h] BYREF

  v15 = -2LL;
  *(_QWORD *)&v14 = a2;
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v23, *(_QWORD *)(a4 + 120));
  std::wstring::wstring((__int64)v19, v7, v23);
  v8 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v24, *(_DWORD *)(a4 + 112));
  std::wstring::wstring((__int64)v18, v8, v24);
  std::wstring::wstring((char *)v17, L":");
  if ( a3 )
  {
    v9 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v16);
  }
  else
  {
    *(_QWORD *)&v14 = &pwsz;
    *((_QWORD *)&v14 + 1) = 0LL;
    v9 = &v14;
  }
  v14 = *v9;
  v10 = Microsoft::Diagnostics::operator+(Src, (const void **)&v14, v17);
  v11 = (void **)std::operator+<wchar_t>((__int64)v21, (__int64)v10, v18);
  v12 = std::operator+<wchar_t>((__int64)v20, v11, L":");
  std::operator+<wchar_t>(a2, v12, v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return a2;
}
