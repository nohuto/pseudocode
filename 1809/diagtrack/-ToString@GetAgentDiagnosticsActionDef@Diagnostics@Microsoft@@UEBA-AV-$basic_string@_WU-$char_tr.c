/*
 * XREFs of ?ToString@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180258D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v24; // [rsp+28h] [rbp-19h] BYREF
  __int64 v25; // [rsp+30h] [rbp-11h]
  __int64 v26; // [rsp+38h] [rbp-9h]
  __int128 Src; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  _OWORD v29[2]; // [rsp+70h] [rbp+2Fh] BYREF

  v26 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v29);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v24 = v7;
  v25 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v24, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v29);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"GetAgentDiagnosticsActionDef: ");
  v10 = *(_QWORD **)(a1 + 104);
  v11 = v10;
  if ( v10[3] >= 8uLL )
    v11 = (_QWORD *)*v10;
  v12 = v10[2];
  v24 = v11;
  v25 = v12;
  v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"OutputPath=");
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v24, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L", ");
  v17 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v29, a1 + 120, 1u);
  v18 = v17;
  if ( v17[3] >= 8uLL )
    v18 = (_QWORD *)*v17;
  v19 = v17[2];
  v24 = v18;
  v25 = v19;
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"ScenarioInstanceId=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v24, v21, v22);
  std::wstring::_Tidy_deallocate((__int64)v29);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
