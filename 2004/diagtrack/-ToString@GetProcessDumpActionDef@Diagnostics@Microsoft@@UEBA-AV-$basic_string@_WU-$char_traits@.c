/*
 * XREFs of ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180295770
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009AFF4 (-_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_e.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180159BE4 (-initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802020F0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ToString(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // r14
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // r9
  char *v19; // rcx
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __int64 v22; // r8
  __m128i v24; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+30h] [rbp-19h] BYREF
  __m128i si128; // [rsp+40h] [rbp-9h]
  _OWORD v27[2]; // [rsp+60h] [rbp+17h] BYREF

  v24.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v27);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v24.m128i_i64[0] = (__int64)v4;
  v24.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v24, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((__int64)v27);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"GetProcessDumpAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"processDumpInfoString=");
  v12 = (_QWORD *)(a1 + 112);
  v13 = *(_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 136) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v24.m128i_i64[0] = (__int64)v12;
  v24.m128i_i64[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v24, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L", ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"processDumpType=");
  v16 = *(_BYTE *)(a1 + 104);
  Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize();
  LOBYTE(v17) = v16;
  v24 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_value_loop(&v24, v17, 0LL, v18);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    v19 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value)[v24.m128i_i64[1]];
    v24.m128i_i8[0] = 1;
    v24.m128i_i64[1] = (__int64)v19;
  }
  else
  {
    v24.m128i_i8[0] = 0;
    v24.m128i_i64[1] = 0LL;
  }
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
          v15,
          (_mm_srli_si128(v24, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v24) != 0)) != 0);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, L", ");
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L"miniDumpType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(unsigned int *)(a1 + 176), v22);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
