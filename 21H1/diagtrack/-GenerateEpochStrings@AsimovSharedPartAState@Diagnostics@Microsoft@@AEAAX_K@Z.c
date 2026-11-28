/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18017F7DC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCC8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18001FD94 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18001FD94.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180092AFC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18017D30C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  unsigned int v2; // r14d
  int v4; // edx
  __int64 v5; // rcx
  __int64 UniformDistributionRandomIntIn; // r15
  __int64 v7; // rax
  _WORD *v8; // rax
  const wchar_t *v9; // rdi
  __int64 v10; // rbx
  char **v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  _OWORD v15[2]; // [rsp+20h] [rbp-A9h] BYREF
  __m128i v16; // [rsp+40h] [rbp-89h] BYREF
  __int128 v17; // [rsp+60h] [rbp-69h] BYREF
  __m128i si128; // [rsp+70h] [rbp-59h]
  const void *v19[4]; // [rsp+90h] [rbp-39h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v21[4]; // [rsp+D0h] [rbp+7h] BYREF

  v2 = a2;
  std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v19, a2);
  UniformDistributionRandomIntIn = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                                   v5,
                                                   v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v17);
  LOBYTE(v15[0]) = 1;
  *(_DWORD *)((char *)v15 + 2) = 1;
  WORD3(v15[0]) = 48;
  *((_QWORD *)&v15[0] + 1) = 0LL;
  v16.m128i_i8[0] = 1;
  *(__int32 *)((char *)v16.m128i_i32 + 2) = 2;
  v16.m128i_i16[3] = 32;
  v16.m128i_i64[1] = 4LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v17, (__int64)v15);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn);
  v15[0] = v17;
  v15[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  v9 = L"2";
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
    v9 = (const wchar_t *)L"1";
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v11 = std::operator+<wchar_t>(Src, v19, L"0");
  v12 = std::operator+<wchar_t>((__int64)&v16, v11, v15);
  std::wstring::operator=((__int64)this + 144, v12);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v16.m128i_i64[0] = (__int64)v9;
  v16.m128i_i64[1] = v10;
  v13 = Microsoft::Diagnostics::operator+(v21, v19, &v16);
  v14 = std::operator+<wchar_t>((__int64)Src, v13, v15);
  std::wstring::operator=((__int64)this + 176, v14);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v21);
  *(_QWORD *)this = v2 | (unsigned __int64)(UniformDistributionRandomIntIn << 32);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  std::wstring::_Tidy_deallocate((__int64)v19);
}
