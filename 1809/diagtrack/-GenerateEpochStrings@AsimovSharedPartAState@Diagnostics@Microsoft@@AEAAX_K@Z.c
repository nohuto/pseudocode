/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1800607D0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18005CA20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA20.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18005CD88 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005F630 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rax
  int v4; // edx
  __int64 v5; // rcx
  unsigned int UniformDistributionRandomIntIn; // ebx
  __int64 v7; // rax
  _QWORD *v8; // rax
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  void **v11; // rax
  __int64 v12; // rax
  void **v13; // rax
  __int64 v14; // rax
  __int128 v15; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h]
  _OWORD v18[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  unsigned __int64 v21[4]; // [rsp+98h] [rbp-70h] BYREF
  void *v22[4]; // [rsp+B8h] [rbp-50h] BYREF
  void *Src[5]; // [rsp+D8h] [rbp-30h] BYREF
  _WORD v24[3]; // [rsp+102h] [rbp-6h] BYREF

  v17 = -2LL;
  v3 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v24, a2);
  std::wstring::wstring((__int64)v21, v3, v24);
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                     v5,
                                     v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v19);
  LOBYTE(v18[0]) = 1;
  *(_DWORD *)((char *)v18 + 2) = 2;
  WORD3(v18[0]) = 32;
  *((_QWORD *)&v18[0] + 1) = 4LL;
  BYTE8(v15) = 1;
  *(_DWORD *)((char *)&v15 + 10) = 1;
  HIWORD(v15) = 48;
  v16 = 0LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v19, (__int64)&v15 + 8);
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn);
  v18[0] = v19;
  v18[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  v9 = L"2";
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    v9 = (const wchar_t *)L"1";
  *((_QWORD *)&v15 + 1) = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v16 = v10;
  v11 = std::operator+<wchar_t>(Src, v21, L"0");
  v12 = std::operator+<wchar_t>((__int64)v22, v11, (unsigned __int64 *)v18);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 136), v12);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v13 = Microsoft::Diagnostics::operator+(v22, v21, (const void **)&v15 + 1);
  v14 = std::operator+<wchar_t>((__int64)Src, v13, (unsigned __int64 *)v18);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 168), v14);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v21);
}
