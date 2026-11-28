/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18016EE2C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D2F8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180023DEC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002DAE4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DAE4.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18016C93C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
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
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-A9h] BYREF
  __m128i v17[2]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v18; // [rsp+60h] [rbp-69h] BYREF
  __m128i si128; // [rsp+70h] [rbp-59h]
  char *v20[4]; // [rsp+90h] [rbp-39h] BYREF
  char *v21[4]; // [rsp+B0h] [rbp-19h] BYREF
  char *Src[4]; // [rsp+D0h] [rbp+7h] BYREF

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
  v17[0].m128i_i8[0] = 1;
  *(__int32 *)((char *)v17[0].m128i_i32 + 2) = 2;
  v17[0].m128i_i16[3] = 32;
  v17[0].m128i_i64[1] = 4LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v18, (__int64)v16);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn, v9);
  v16[0] = v18;
  v16[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  v10 = L"2";
  if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
    v10 = (const wchar_t *)L"1";
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v12 = std::operator+<wchar_t>(v21, v20, L"0");
  v13 = std::operator+<wchar_t>((__int64)v17, v12, v16);
  std::wstring::operator=((__int64)this + 144, v13);
  std::wstring::_Tidy_deallocate((char **)v17);
  std::wstring::_Tidy_deallocate(v21);
  v17[0].m128i_i64[0] = (__int64)v10;
  v17[0].m128i_i64[1] = v11;
  v14 = Microsoft::Diagnostics::operator+(Src, (const void **)v20, v17);
  v15 = std::operator+<wchar_t>((__int64)v21, v14, v16);
  std::wstring::operator=((__int64)this + 176, v15);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate(Src);
  *(_QWORD *)this = v2 | (unsigned __int64)(UniformDistributionRandomIntIn << 32);
  std::wstring::_Tidy_deallocate((char **)v16);
  std::wstring::_Tidy_deallocate((char **)&v18);
  std::wstring::_Tidy_deallocate(v20);
}
