/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180044F70
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@H@Z @ 0x18004510C (--$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  unsigned __int64 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 *v20; // rax
  __m128i v22; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  int v25; // [rsp+50h] [rbp+7h]
  __int64 v26; // [rsp+58h] [rbp+Fh]
  char *v27[4]; // [rsp+60h] [rbp+17h] BYREF

  v22.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802EF930, a3, a4);
  v25 = 0x200000;
  v26 = 0LL;
  LOBYTE(v6) = 1;
  v7 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v27, a1 + 896, v6);
  v10 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v22.m128i_i64[0] = (__int64)v7;
  v22.m128i_i64[1] = v10;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v22, v8, v9);
  std::wstring::_Tidy_deallocate(v27);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, *(_DWORD *)(a1 + 912), v12);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *(_DWORD *)(a1 + 916), v14);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" name=");
  v18 = (_QWORD *)(a1 + 856);
  v19 = *(_QWORD *)(a1 + 872);
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v22.m128i_i64[0] = (__int64)v18;
  v22.m128i_i64[1] = v19;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v22, v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" type=");
  v22.m128i_i64[0] = (__int64)L"%d";
  v22.m128i_i64[1] = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<int>(v20);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((char **)&Src);
  return a2;
}
