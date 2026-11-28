/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$86 @ 0x180238FE2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     McTemplateU0zqg @ 0x180232E88 (McTemplateU0zqg.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180236FB8 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch_86(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // al
  int v5; // edx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rbx
  char v10; // al
  __int64 v11; // rdx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const char *v14; // r9

  v3 = *(_QWORD *)(a2 + 288);
  if ( *(_DWORD *)(v3 + 28) == -2018574323 )
  {
    v4 = *(_BYTE *)(a2 + 504);
    if ( v4 || *(_BYTE *)(a2 + 496) )
    {
      v5 = 0;
      if ( v4 == 1 )
      {
        v5 = 1;
      }
      else if ( v4 == 2 )
      {
        v5 = 2;
      }
      if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*(_QWORD *)(a2 + 128), v5) )
        return &loc_180238F45;
    }
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v9 = *(_QWORD *)(a2 + 144);
      *(_QWORD *)(a2 + 168) = *(_QWORD *)(v9 + 80) - *(_QWORD *)(v9 + 72);
      *(_QWORD *)(a2 + 336) = a2 + 168;
      *(_DWORD *)(a2 + 344) = 8;
      *(_DWORD *)(a2 + 348) = 0;
      *(_QWORD *)(a2 + 352) = v9 + 96;
      *(_DWORD *)(a2 + 360) = 4;
      *(_DWORD *)(a2 + 364) = 0;
      *(_BYTE *)(a2 + 112) = *(_BYTE *)(v9 + 104);
      *(_QWORD *)(a2 + 368) = a2 + 112;
      *(_DWORD *)(a2 + 376) = 1;
      *(_DWORD *)(a2 + 380) = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EACF6, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)(a2 + 304));
    }
    else
    {
      v9 = *(_QWORD *)(a2 + 144);
    }
    v10 = 0;
    if ( *(_BYTE *)(v9 + 104) == 2 )
    {
      if ( (_WORD)qword_1803864AE == 3 || (_WORD)qword_1803864AE == 4 )
        v10 = 1;
      if ( !v10 )
      {
        *(_QWORD *)(a2 + 128) = 0LL;
        *(_OWORD *)(a2 + 208) = *(_OWORD *)&off_180299EB0;
        Microsoft::Diagnostics::TenantManager::GetTenant(
          (__int64 *)*(&xmmword_180386410 + 1),
          (const void **)(a2 + 208),
          (_QWORD *)(a2 + 128));
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg(
            (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v11,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE],
            *(_DWORD *)(*(_QWORD *)(a2 + 128) + 92LL),
            *(_QWORD *)(a2 + 512));
      }
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    *(_DWORD *)(a2 + 120) = *(_DWORD *)(v3 + 28);
    *(_QWORD *)(a2 + 336) = a2 + 120;
    *(_DWORD *)(a2 + 344) = 4;
    *(_DWORD *)(a2 + 348) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EADD1, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 304));
  }
  v14 = (const char *)*(unsigned int *)(v3 + 28);
  *(_DWORD *)(a2 + 120) = (_DWORD)v14;
  if ( (int)v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 472),
      (void *)0x25D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      v14);
  return &loc_180238F72;
}
