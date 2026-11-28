/*
 * XREFs of ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180226014
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180227220 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x180228844 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802339B4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  __int128 v2; // rax
  char v3; // ah
  unsigned int *v4; // rax
  __int128 v6; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v7[4]; // [rsp+50h] [rbp-B0h] BYREF
  char *v8[130]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v9[16]; // [rsp+470h] [rbp+370h] BYREF
  char v10; // [rsp+4B0h] [rbp+3B0h]
  char v11; // [rsp+4B1h] [rbp+3B1h]
  int v12; // [rsp+4E0h] [rbp+3E0h]
  int v13; // [rsp+4E4h] [rbp+3E4h]

  memset_0(v9, 0, 0x1078uLL);
  v9[0] = 4216;
  v9[11] = 0x20000;
  v13 = 120;
  v12 = 2168;
  v6 = *(_OWORD *)&off_1802DDCB0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v6) )
    goto LABEL_6;
  *(_QWORD *)&v2 = (char *)this + 32;
  if ( *((_QWORD *)this + 7) >= 8uLL )
    *(_QWORD *)&v2 = *(_QWORD *)v2;
  *((_QWORD *)&v2 + 1) = *((_QWORD *)this + 6);
  v6 = v2;
  if ( !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 624)
    || (v3 = v11, (v10 & 0x10) == 0) )
  {
LABEL_6:
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      this,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v9);
    *(_QWORD *)&v6 = L"EtwSessionWasNotYetStarted";
    *((_QWORD *)&v6 + 1) = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v8,
      (__int64)&v6,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v6 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           v7,
           (__int64)&v6);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
      *v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v8);
    v3 = v11;
  }
  return v3 & 1;
}
