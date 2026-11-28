/*
 * XREFs of ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124614
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012326C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18008D820 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180120CA4 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 *     ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x180124AC8 (-GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetAsString(
        HKEY a1,
        __m128i *a2,
        __int128 *a3,
        __int64 a4,
        _OWORD *a5)
{
  __int64 result; // rax
  int Raw; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  _OWORD *ValueFromRegKeyQueryResult; // rax
  __int64 v10; // [rsp+30h] [rbp-88h] BYREF
  __m128i v11; // [rsp+40h] [rbp-78h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  __int128 v14; // [rsp+70h] [rbp-48h] BYREF
  __int64 v15; // [rsp+80h] [rbp-38h]
  _OWORD v16[2]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
  if ( a1 )
  {
    try
    {
      *(_OWORD *)v12 = 0LL;
      v13 = 0LL;
      LODWORD(v10) = 0;
      v14 = *a3;
      v11 = *a2;
      Raw = Microsoft::Diagnostics::Utils::Registry::GetRaw(a1, (__int64)v12, (__int64)&v10);
      v7 = Raw;
      if ( Raw >= 0 )
      {
        v11 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                            (gsl::details **)&v14,
                            (gsl::details **)v12);
        ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                       v16,
                                       v10,
                                       &v11);
        std::wstring::operator=(a5, (__int64)ValueFromRegKeyQueryResult);
        std::wstring::_Tidy_deallocate((__int64)v16);
        std::vector<unsigned char>::_Tidy((__int64)v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)Raw);
        std::vector<unsigned char>::_Tidy((__int64)v12);
        result = v7;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1BE,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
