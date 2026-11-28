/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18004DA50
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x18004B08C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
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
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  char **v9; // rax
  __int64 v10; // rax
  wchar_t *v11; // r8
  char **v12; // rax
  __int64 v13; // rax
  _OWORD Src_8[2]; // [rsp+38h] [rbp-89h] BYREF
  _OWORD v15[2]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v16; // [rsp+78h] [rbp-49h] BYREF
  __m128i si128; // [rsp+88h] [rbp-39h]
  _QWORD v18[4]; // [rsp+A8h] [rbp-19h] BYREF
  _OWORD v19[2]; // [rsp+C8h] [rbp+7h] BYREF
  _WORD v20[3]; // [rsp+F2h] [rbp+31h] BYREF

  v3 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v20, a2);
  std::wstring::wstring(v18, v3, v20);
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                     v5,
                                     v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v16);
  LOBYTE(Src_8[0]) = 1;
  *(_DWORD *)((char *)Src_8 + 2) = 2;
  WORD3(Src_8[0]) = 32;
  *((_QWORD *)&Src_8[0] + 1) = 4LL;
  v19[0] = Src_8[0];
  LOBYTE(Src_8[0]) = 1;
  *(_DWORD *)((char *)Src_8 + 2) = 1;
  WORD3(Src_8[0]) = 48;
  *((_QWORD *)&Src_8[0] + 1) = 0LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v16, (__int64)Src_8);
  v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                     v7,
                                                     (__int64)v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn);
  v15[0] = v16;
  v15[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  LOBYTE(UniformDistributionRandomIntIn) = (unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u;
  v9 = std::operator+<unsigned short>((char **)Src_8, v18, L"0");
  v10 = std::operator+<unsigned short>((__int64)v19, (const void **)v9, (unsigned __int64 *)v15);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 136), v10);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)Src_8);
  v11 = L"2";
  if ( !(_BYTE)UniformDistributionRandomIntIn )
    v11 = (wchar_t *)L"1";
  v12 = std::operator+<unsigned short>((char **)Src_8, v18, v11);
  v13 = std::operator+<unsigned short>((__int64)v19, (const void **)v12, (unsigned __int64 *)v15);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 168), v13);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)Src_8);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
