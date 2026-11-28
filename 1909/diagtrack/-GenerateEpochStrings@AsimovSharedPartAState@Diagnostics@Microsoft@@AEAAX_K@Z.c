/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18005B5D0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057840 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057840.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180057B8C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005A3B0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  unsigned int v2; // edi
  _WORD *v4; // rax
  int v5; // edx
  __int64 v6; // rcx
  __int64 UniformDistributionRandomIntIn; // rsi
  __int64 v8; // rax
  _WORD *v9; // rax
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  void **v12; // rax
  __int64 v13; // rax
  void **v14; // rax
  __int64 v15; // rax
  __int128 v16; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h]
  _OWORD v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  unsigned __int64 v22[4]; // [rsp+98h] [rbp-70h] BYREF
  void *v23[4]; // [rsp+B8h] [rbp-50h] BYREF
  void *Src[5]; // [rsp+D8h] [rbp-30h] BYREF
  _WORD v25[3]; // [rsp+102h] [rbp-6h] BYREF

  v18 = -2LL;
  v2 = a2;
  v4 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v25, a2);
  std::wstring::wstring((__int64)v22, v4, v25);
  UniformDistributionRandomIntIn = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                                   v6,
                                                   v5);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v20);
  LOBYTE(v19[0]) = 1;
  *(_DWORD *)((char *)v19 + 2) = 1;
  WORD3(v19[0]) = 48;
  *((_QWORD *)&v19[0] + 1) = 0LL;
  BYTE8(v16) = 1;
  *(_DWORD *)((char *)&v16 + 10) = 2;
  HIWORD(v16) = 32;
  v17 = 4LL;
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v20, (__int64)v19);
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)&v16 + 8);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, UniformDistributionRandomIntIn);
  v19[0] = v20;
  v19[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  v10 = L"2";
  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
    v10 = (const wchar_t *)L"1";
  *((_QWORD *)&v16 + 1) = v10;
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v17 = v11;
  v12 = std::operator+<wchar_t>(Src, v22, L"0");
  v13 = std::operator+<wchar_t>((__int64)v23, v12, (unsigned __int64 *)v19);
  std::wstring::operator=((_OWORD *)this + 9, v13);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v14 = Microsoft::Diagnostics::operator+(v23, v22, (const void **)&v16 + 1);
  v15 = std::operator+<wchar_t>((__int64)Src, v14, (unsigned __int64 *)v19);
  std::wstring::operator=((_OWORD *)this + 11, v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v23);
  *(_QWORD *)this = v2 | (unsigned __int64)(UniformDistributionRandomIntIn << 32);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)&v20);
  std::wstring::_Tidy_deallocate((__int64)v22);
}
