/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18017832C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176818 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004D014 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D014.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005A348 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005A348.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180081FAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180175E5C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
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
  __int64 v9; // r8
  const wchar_t *v10; // rdi
  __int64 v11; // rbx
  char **v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-A9h] BYREF
  __m128i v17; // [rsp+40h] [rbp-89h] BYREF
  __int128 v18; // [rsp+60h] [rbp-69h] BYREF
  __m128i si128; // [rsp+70h] [rbp-59h]
  const void *v20[4]; // [rsp+90h] [rbp-39h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+D0h] [rbp+7h] BYREF

  v2 = a2;
  std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v20, a2);
  UniformDistributionRandomIntIn = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                                   v5,
                                                   v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v18);
  LOBYTE(v16[0]) = 1;
  *(_DWORD *)((char *)v16 + 2) = 1;
  WORD3(v16[0]) = 48;
  *((_QWORD *)&v16[0] + 1) = 0LL;
  v17.m128i_i8[0] = 1;
  *(__int32 *)((char *)v17.m128i_i32 + 2) = 2;
  v17.m128i_i16[3] = 32;
  v17.m128i_i64[1] = 4LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v18, (__int64)v16);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn, v9);
  v16[0] = v18;
  v16[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  v10 = L"2";
  if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u )
    v10 = (const wchar_t *)L"1";
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v12 = std::operator+<wchar_t>(Src, v20, L"0");
  v13 = std::operator+<wchar_t>((__int64)&v17, v12, v16);
  std::wstring::operator=((__int64)this + 144, v13);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v17.m128i_i64[0] = (__int64)v10;
  v17.m128i_i64[1] = v11;
  v14 = Microsoft::Diagnostics::operator+(v22, v20, &v17);
  v15 = std::operator+<wchar_t>((__int64)Src, v14, v16);
  std::wstring::operator=((__int64)this + 176, v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v22);
  *(_QWORD *)this = v2 | (unsigned __int64)(UniformDistributionRandomIntIn << 32);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  std::wstring::_Tidy_deallocate((__int64)v20);
}
