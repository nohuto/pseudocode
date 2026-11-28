/*
 * XREFs of ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180079830
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096280 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180041A14 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180041A14.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800735D8 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CommonSchemaVersionIs3_0@LifetimeManager@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800736D0 (-CommonSchemaVersionIs3_0@LifetimeManager@Diagnostics@Microsoft@@CA_NAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion(
        __int64 a1,
        Microsoft::Diagnostics *a2,
        char a3)
{
  char IsTestHookEnabled; // bl
  Microsoft::Diagnostics *v7; // r14
  __int64 v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  char v11; // al
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  char v17; // [rsp+38h] [rbp-69h] BYREF
  __int64 v18; // [rsp+40h] [rbp-61h]
  _OWORD v19[2]; // [rsp+48h] [rbp-59h] BYREF
  WCHAR v20[16]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+A8h] [rbp+7h] BYREF
  char *v23; // [rsp+B8h] [rbp+17h]
  __int64 v24; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = -2LL;
  v19[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  std::wstring::wstring((char *)v20, L"ForceCommonSchemaVersion");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v20, v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v7 = (Microsoft::Diagnostics *)v19;
  if ( !IsTestHookEnabled )
    v7 = a2;
  v17 = Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3_0(v7);
  v11 = *(_BYTE *)(a1 + 1896);
  *(_BYTE *)(a1 + 1896) = v17;
  if ( v17 != (v11 != 0) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    {
      v12 = (const WCHAR *)std::wstring::c_str(v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v12);
      v23 = &v17;
      v24 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B987, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v8,
      v9,
      v10);
    if ( a3 )
    {
      v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"LastCsVersion",
              (const BYTE *)v7);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1626LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v15);
    }
  }
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
