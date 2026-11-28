/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180065D70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@H@Z @ 0x180065F0C (--$AppendNumberString@H@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 *v15; // rax
  __m128i v17; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  int v20; // [rsp+50h] [rbp+7h]
  __int64 v21; // [rsp+58h] [rbp+Fh]
  _QWORD v22[4]; // [rsp+60h] [rbp+17h] BYREF

  v17.m128i_i64[0] = (__int64)a2;
  std::wstring::wstring((char **)&Src, word_1802E8084);
  v20 = 0x200000;
  v21 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, a1 + 896, 1u);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v17.m128i_i64[0] = (__int64)v4;
  v17.m128i_i64[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v17, v5, v6);
  std::wstring::_Tidy_deallocate(v22);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" id=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_DWORD *)(a1 + 912));
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" ver=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *(_DWORD *)(a1 + 916));
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" name=");
  v13 = (_QWORD *)(a1 + 856);
  v14 = *(_QWORD *)(a1 + 872);
  if ( *(_QWORD *)(a1 + 880) >= 8uLL )
    v13 = (_QWORD *)*v13;
  v17.m128i_i64[0] = (__int64)v13;
  v17.m128i_i64[1] = v14;
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v17, v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" type=");
  v17.m128i_i64[0] = (__int64)L"%d";
  v17.m128i_i64[1] = 2LL;
  Microsoft::Diagnostics::WideStringStream::AppendNumberString<int>(v15);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate(&Src);
  return a2;
}
