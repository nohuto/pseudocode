/*
 * XREFs of ?CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z @ 0x1800F9200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 */

void __fastcall Microsoft::Diagnostics::ManagedHostFullClr::CreateDelegate(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int128 *a4,
        _QWORD *a5)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, int *); // r15
  _WORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  void *v18[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[74]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v21[3]; // [rsp+FAh] [rbp-6h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v16[1] = -2LL;
  v16[0] = 0LL;
  v15 = 0;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, int *))(*(_QWORD *)v7 + 88LL);
  v17 = *a4;
  v9 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v21, (unsigned __int64)v16);
  std::wstring::wstring((__int64)v18, v9, v21);
  v10 = std::operator+<wchar_t>((__int64)v20, v18, L":");
  v11 = (_QWORD *)Microsoft::Diagnostics::operator+((__int64)v19, v10, (const void **)&v17);
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v12 = v8(v7, *a2, *a3, L"__GetDllExportForICLRRuntimeHost", v11, &v15);
  if ( v12 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      121LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v12);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v13 = (unsigned int)v15;
  if ( v15 > 0 )
    v13 = (unsigned __int16)v15 | 0x80070000;
  if ( v15 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)v13);
  v14 = v16[0];
  if ( !v16[0] )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      123LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x800702F2LL);
  *a5 = v14;
}
