/*
 * XREFs of ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BB654
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18019BA7C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801B8464 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1801BB6F8 (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CensusTaskData *__fastcall Microsoft::Diagnostics::CensusTaskData::CensusTaskData(
        Microsoft::Diagnostics::CensusTaskData *this)
{
  unsigned int *v2; // rdi
  char *v3; // rbx
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8

  *(_DWORD *)this = -1;
  v2 = (unsigned int *)((char *)this + 4);
  *((_DWORD *)this + 1) = -1;
  v3 = (char *)this + 8;
  std::wstring::wstring((__int64)this + 8, (__int64)Microsoft::Diagnostics::CensusTaskData::k_unsetString);
  Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled(this, v4, v5);
  std::wstring::operator=(v3, Microsoft::Diagnostics::CensusTaskData::k_unsetString);
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    (const WCHAR *)L"StartTime",
    v3);
  *v2 = -1;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    (const WCHAR *)L"ReturnCode",
    v2);
  return this;
}
