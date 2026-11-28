/*
 * XREFs of ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004EE20
 * Callers:
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0_N@Z @ 0x18004EF88 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@V?$span@E$0?0@gsl@@@Z @ 0x18004ECFC (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@EV-$allocator@E@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString(__int64 a1, _QWORD *a2)
{
  _OWORD *v2; // rbx
  __int64 v3; // rax
  bool v4; // sf
  __int64 v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rax
  _QWORD v9[5]; // [rsp+28h] [rbp-70h] BYREF
  __int128 v10; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v9[3] = -2LL;
  v2 = a2;
  try
  {
    v3 = a2[2];
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    v4 = (v3 & 0x4000000000000000LL) != 0;
    v5 = 2 * v3;
    *(_QWORD *)&v10 = v5;
    if ( v4 )
    {
      _o_terminate(a1, a2);
      __debugbreak();
    }
    *((_QWORD *)&v10 + 1) = a2;
    if ( a2 )
    {
      if ( v5 < 0 )
        goto LABEL_10;
    }
    else if ( v5 )
    {
LABEL_10:
      ((void (*)(void))_o_terminate)();
      __debugbreak();
    }
    Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData(a1 + 336, (__int64)v9, (__int64)&v10);
    if ( v9[1] - v9[0] >= 0x10uLL )
    {
      v10 = *(_OWORD *)v9[0];
      v8 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v11, (__int64)&v10, 1u);
      std::wstring::operator=(v2, (__int64)v8);
      std::wstring::_Tidy_deallocate((__int64)v11);
      std::vector<unsigned char>::_Tidy((__int64)v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)0x8007070CLL);
      std::vector<unsigned char>::_Tidy((__int64)v9);
      result = 2147944204LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           v6);
  }
  return result;
}
