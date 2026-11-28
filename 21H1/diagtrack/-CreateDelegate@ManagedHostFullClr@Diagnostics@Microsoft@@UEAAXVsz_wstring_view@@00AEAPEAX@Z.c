/*
 * XREFs of ?CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z @ 0x1801E04D0
 * Callers:
 *     <none>
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ManagedHostFullClr::CreateDelegate(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __m128i *a4,
        _QWORD *a5)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, int *); // r15
  __int64 v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  int v14; // [rsp+40h] [rbp-71h] BYREF
  __int64 v15; // [rsp+48h] [rbp-69h] BYREF
  __m128i v16; // [rsp+50h] [rbp-61h] BYREF
  char *v17[4]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v15 = 0LL;
  v14 = 0;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, int *))(*(_QWORD *)v7 + 88LL);
  v16 = *a4;
  std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v17, (unsigned __int64)&v15);
  v9 = std::operator+<wchar_t>((__int64)v19, v17, L":");
  v10 = Microsoft::Diagnostics::operator+(Src, v9, &v16);
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  v11 = v8(v7, *a2, *a3, L"__GetDllExportForICLRRuntimeHost", v10, &v14);
  if ( v11 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v11);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v12 = (unsigned int)v14;
  if ( v14 > 0 )
    v12 = (unsigned __int16)v14 | 0x80070000;
  if ( v14 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)v12);
  v13 = v15;
  if ( !v15 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x800702F2LL);
  *a5 = v13;
}
