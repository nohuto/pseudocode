/*
 * XREFs of ?ToString@StopTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180203570 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::StopTraceActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __m128i v17; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _OWORD v20[2]; // [rsp+60h] [rbp+17h] BYREF

  v17.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v20);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v17.m128i_i64[0] = (__int64)v4;
  v17.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v17, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v20);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"StopTraceAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"traceProfileHash=");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_QWORD *)(a1 + 120));
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, L", ");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"traceProfileScenarioId=");
  v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, a1 + 104, 1u);
  v15 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v17.m128i_i64[0] = (__int64)v12;
  v17.m128i_i64[1] = v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v17, v13, v14);
  std::wstring::_Tidy_deallocate((__int64)v20);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
