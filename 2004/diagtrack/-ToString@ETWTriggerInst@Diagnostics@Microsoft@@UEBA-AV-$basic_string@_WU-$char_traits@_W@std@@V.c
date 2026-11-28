/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18004A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@H@Z @ 0x18004A78C (--$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // r8
  _WORD *v10; // rax
  __int64 v11; // r8
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  void *v17; // rax
  __m128i v19; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  int v22; // [rsp+50h] [rbp+7h]
  __int64 v23; // [rsp+58h] [rbp+Fh]
  _QWORD v24[4]; // [rsp+60h] [rbp+17h] BYREF

  v19.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802EBAA0);
  v22 = 0x200000;
  v23 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v24, a1 + 896, 1u);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v19.m128i_i64[0] = (__int64)v4;
  v19.m128i_i64[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v19, v5, v6);
  std::wstring::_Tidy_deallocate(v24);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_DWORD *)(a1 + 912), v9);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, *(_DWORD *)(a1 + 916), v11);
  v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" name=");
  v15 = (_QWORD *)(a1 + 856);
  v16 = *(_QWORD *)(a1 + 872);
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v15 = (_QWORD *)*v15;
  v19.m128i_i64[0] = (__int64)v15;
  v19.m128i_i64[1] = v16;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v19, v13, v14);
  v17 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" type=");
  v19.m128i_i64[0] = (__int64)L"%d";
  v19.m128i_i64[1] = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<int>(v17);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate(&Src);
  return a2;
}
