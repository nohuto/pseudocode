/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180231130
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180065CE8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180065FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  unsigned __int64 *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  __m128i v7; // rax
  unsigned __int64 *v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __m128i v23; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _QWORD v26[4]; // [rsp+60h] [rbp+17h] BYREF

  v23.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"name=");
  v7.m128i_i64[0] = a1 + 856;
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v7.m128i_i64[0] = *(_QWORD *)v7.m128i_i64[0];
  v7.m128i_i64[1] = *(_QWORD *)(a1 + 872);
  v23 = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(v4, &v23, v5, v6);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ownerScenarioId=");
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v26, a1 + 920, 1u);
  v12 = v9[2];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v23.m128i_i64[0] = (__int64)v9;
  v23.m128i_i64[1] = v12;
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, &v23, v10, v11);
  std::wstring::_Tidy_deallocate((__int64)v26);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ownerStateOrdinal=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(unsigned __int8 *)(a1 + 897));
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ownerTransitionHash=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 904));
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ownerScenarioInstanceId=");
  v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v26, a1 + 936, 1u);
  v19 = v16[2];
  if ( v16[3] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v23.m128i_i64[0] = (__int64)v16;
  v23.m128i_i64[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v23, v17, v18);
  std::wstring::_Tidy_deallocate((__int64)v26);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" durationMs=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_QWORD *)(a1 + 912));
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" allowsCoalescing=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_BYTE *)(a1 + 896));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
