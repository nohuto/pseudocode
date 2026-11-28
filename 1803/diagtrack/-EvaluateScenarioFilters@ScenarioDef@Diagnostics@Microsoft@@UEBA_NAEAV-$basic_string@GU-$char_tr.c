/*
 * XREFs of ?EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioDef::EvaluateScenarioFilters(_QWORD *a1, char *a2)
{
  char v4; // r14
  bool IsTestHookEnabled; // bl
  unsigned __int64 **i; // rbx
  unsigned __int64 *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v17[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[381]; // [rsp+A8h] [rbp-60h] BYREF
  char v20; // [rsp+225h] [rbp+11Dh]
  _BYTE v21[64]; // [rsp+348h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v16 = -2LL;
  v4 = 1;
  std::wstring::wstring((char *)v17, L"SkipDeploymentFilters");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v17);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( IsTestHookEnabled )
    return 1;
  for ( i = (unsigned __int64 **)a1[61]; i != (unsigned __int64 **)a1[62]; ++i )
  {
    v8 = *i;
    (*(void (__fastcall **)(unsigned __int64 *, __int64 *))(**i + 24))(*i, &v14);
    if ( (_DWORD)v14 != 1 )
    {
      v4 = 0;
      std::wstring::operator=(a2, v8 + 1);
      if ( (_DWORD)v14 == 2 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v19,
          L"FilterInvalid_0",
          0x400000000000LL,
          0LL,
          0,
          0,
          1);
        v20 |= 0x10u;
        *(_QWORD *)&v15 = L"ScenarioId";
        *((_QWORD *)&v15 + 1) = 10LL;
        v9 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, (__int64)v21, &v15, v9);
        *(_QWORD *)&v15 = L"ScenarioInstanceId";
        *((_QWORD *)&v15 + 1) = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v19,
          (__int64)v21,
          &v15,
          (__int64)&GUID_NULL);
        v10 = (_QWORD *)(*(__int64 (__fastcall **)(unsigned __int64 *, _BYTE *))(*v8 + 16))(v8, v18);
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        *(_QWORD *)&v15 = v10;
        *(_QWORD *)v17 = L"Filter";
        *(_QWORD *)&v17[4] = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          (__int64)v19,
          (__int64)v21,
          (__int128 *)v17,
          (__int64 *)&v15);
        std::wstring::_Tidy_deallocate((__int64)v18);
        v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                1,
                v11,
                v12);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            97LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      }
      return v4;
    }
  }
  return v4;
}
