/*
 * XREFs of ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801EE590
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EDB50 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B9290 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801ED1E8 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 *     ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x1801EE884 (-GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetAsString(
        HKEY a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  int Raw; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  const char *v9; // r9
  _QWORD *ValueFromRegKeyQueryResult; // rax
  __int64 v11; // [rsp+30h] [rbp-88h] BYREF
  __int128 v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v14; // [rsp+60h] [rbp-58h]
  __int128 v15; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a1 )
  {
    try
    {
      *(_OWORD *)v13 = 0LL;
      v14 = 0LL;
      LODWORD(v11) = 0;
      v15 = *a3;
      v12 = *a2;
      Raw = Microsoft::Diagnostics::Utils::Registry::GetRaw(a1, (__int64)v13, (__int64)&v11);
      v8 = Raw;
      if ( Raw >= 0 )
      {
        v12 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>((__int64 *)&v15, v13, v7);
        ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                       v16,
                                       v11,
                                       (__int64)&v12);
        std::wstring::operator=(a5, (__int64)ValueFromRegKeyQueryResult);
        std::wstring::_Tidy_deallocate((__int64)v16);
        std::vector<unsigned char>::_Tidy((__int64)v13);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)Raw);
        std::vector<unsigned char>::_Tidy((__int64)v13);
        result = v8;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1C0,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
