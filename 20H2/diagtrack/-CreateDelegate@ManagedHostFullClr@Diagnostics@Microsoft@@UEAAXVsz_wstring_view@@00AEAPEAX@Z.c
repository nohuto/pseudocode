/*
 * XREFs of ?CreateDelegate@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXVsz_wstring_view@@00AEAPEAX@Z @ 0x1801DE570
 * Callers:
 *     <none>
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r9
  _QWORD *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  int v16; // [rsp+40h] [rbp-71h] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  __m128i v18; // [rsp+50h] [rbp-61h] BYREF
  char *v19[4]; // [rsp+60h] [rbp-51h] BYREF
  char *Src[4]; // [rsp+80h] [rbp-31h] BYREF
  char *v21[4]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v17 = 0LL;
  v16 = 0;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, int *))(*(_QWORD *)v7 + 88LL);
  v18 = *a4;
  std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v19, (unsigned __int64)&v17);
  v10 = std::operator+<wchar_t>((__int64)v21, v19, L":", v9);
  v12 = Microsoft::Diagnostics::operator+(Src, v10, &v18, v11);
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v13 = v8(v7, *a2, *a3, L"__GetDllExportForICLRRuntimeHost", v12, &v16);
  if ( v13 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      124LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate(v19);
  v14 = (unsigned int)v16;
  if ( v16 > 0 )
    v14 = (unsigned __int16)v16 | 0x80070000;
  if ( v16 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      125LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)v14);
  v15 = v17;
  if ( !v17 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      126LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x800702F2LL);
  *a5 = v15;
}
