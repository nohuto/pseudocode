/*
 * XREFs of ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180279A40
 * Callers:
 *     <none>
 * Callees:
 *     ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180006E04 (-initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164D50 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180279CE8 (-_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_e.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _WORD *v15; // r14
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  _WORD *v19; // rax
  _WORD *v20; // rax
  __m128i v22; // [rsp+28h] [rbp-29h] BYREF
  __int64 v23; // [rsp+38h] [rbp-19h]
  __int128 Src; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  _OWORD v26[2]; // [rsp+70h] [rbp+1Fh] BYREF

  v23 = -2LL;
  v22.m128i_i64[0] = (__int64)a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = (__int64 *)Microsoft::Diagnostics::IActionDef::ToString(a1, v26);
  v7 = (__int64)v4;
  if ( (unsigned __int64)v4[3] >= 8 )
    v7 = *v4;
  v8 = v4[2];
  v22.m128i_i64[0] = v7;
  v22.m128i_i64[1] = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v22, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v26);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"GetProcessDumpAction: ");
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processDumpInfoString=");
  v12 = a1 + 112;
  if ( *(_QWORD *)(a1 + 136) >= 8uLL )
    v12 = *(_QWORD *)(a1 + 112);
  v13 = *(_QWORD *)(a1 + 128);
  v22.m128i_i64[0] = v12;
  v22.m128i_i64[1] = v13;
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v22, (__int64)v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L", ");
  v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"processDumpType=");
  v16 = *(_BYTE *)(a1 + 104);
  Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize();
  LOBYTE(v17) = v16;
  v22 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_value_loop(&v22, v17, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v22) )
  {
    v18 = `Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value[v22.m128i_i64[1]];
    v22.m128i_i8[0] = 1;
    v22.m128i_i64[1] = v18;
  }
  else
  {
    v22.m128i_i8[0] = 0;
    v22.m128i_i64[1] = 0LL;
  }
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(
          v15,
          (_mm_srli_si128(v22, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v22) != 0)) != 0);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L", ");
  v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"miniDumpType=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_DWORD *)(a1 + 176));
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
