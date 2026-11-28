/*
 * XREFs of _lambda_aee7d2c853ff9709d87e47960a330b02_::operator() @ 0x180199A88
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_aee7d2c853ff9709d87e47960a330b02__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x18019D370 (std--_Func_impl_no_alloc__lambda_aee7d2c853ff9709d87e47960a330b02__bool_std--basic__ea_18019D370.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKE_N@Z @ 0x180089800 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall lambda_aee7d2c853ff9709d87e47960a330b02_::operator()(__int64 a1, wchar_t *a2)
{
  int v4; // eax
  char *v5; // rax
  const void **v6; // rax
  __int64 v7; // rdi
  unsigned __int16 **v8; // rdx
  int String; // eax
  unsigned __int16 **v10; // rdx
  int Dword; // eax
  __int64 v12; // rbx
  unsigned int v14; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+2Ch] [rbp-55h] BYREF
  __int64 v16; // [rsp+30h] [rbp-51h]
  unsigned __int16 *v17[3]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-31h]
  char v19[32]; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+78h] [rbp-9h]
  _OWORD v21[2]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v16 = -2LL;
  v15 = -1;
  v4 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(a2, &v15);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v4);
  v5 = std::wstring::wstring(v19, **(_WORD ***)a1);
  v6 = (const void **)std::operator+<unsigned short>((__int64)v22, (const void **)v5, L"\\");
  std::operator+<unsigned short>((__int64)v17, v6, (unsigned __int64 *)a2);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v21[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21[0]) = 0;
  v14 = 0;
  v7 = v15;
  if ( v15 < **(_DWORD **)(a1 + 8) )
  {
    v8 = v17;
    if ( v18 >= 8 )
      v8 = (unsigned __int16 **)v17[0];
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               **(HKEY **)(a1 + 16),
               (const WCHAR *)v8,
               (const WCHAR *)L"Name",
               v21);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        125LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
        (const char *)(unsigned int)String);
    v10 = v17;
    if ( v18 >= 8 )
      v10 = (unsigned __int16 **)v17[0];
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              **(HKEY **)(a1 + 16),
              (const WCHAR *)v10,
              (const WCHAR *)L"Value",
              &v14);
    if ( Dword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        125LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
        (const char *)(unsigned int)Dword);
  }
  **(_DWORD **)(a1 + 24) += v14;
  std::wstring::wstring((__int64)v19, (__int64)v21);
  v20 = v14;
  v12 = **(_QWORD **)(a1 + 32) + 40 * v7;
  std::wstring::operator=((_OWORD *)v12, (__int64)v19);
  *(_DWORD *)(v12 + 32) = v20;
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return 1;
}
