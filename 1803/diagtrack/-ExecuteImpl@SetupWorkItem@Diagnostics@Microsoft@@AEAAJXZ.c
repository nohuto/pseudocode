/*
 * XREFs of ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011C9E0
 * Callers:
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18011C800 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@_KEE@Z @ 0x18000FF18 (--0EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@_KEE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180024584 (--1EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::SetupWorkItem *this)
{
  int v2; // r15d
  __int64 v3; // r13
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rbx
  char *v7; // rax
  int v8; // edi
  __int64 v10; // rax
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  ULONGLONG v14; // rbx
  __int64 v15; // r9
  _QWORD *v16; // rax
  const char *v17; // r9
  __int64 result; // rax
  int v19; // edi
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  int v23; // eax
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // eax
  __int64 i; // r12
  int cData; // [rsp+20h] [rbp-438h]
  int pData; // [rsp+28h] [rbp-430h]
  int v31; // [rsp+30h] [rbp-428h]
  _QWORD *v32; // [rsp+40h] [rbp-418h] BYREF
  __int128 v33; // [rsp+48h] [rbp-410h] BYREF
  int v34; // [rsp+58h] [rbp-400h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-3F8h] BYREF
  __int128 v36; // [rsp+68h] [rbp-3F0h] BYREF
  __int128 v37; // [rsp+78h] [rbp-3E0h] BYREF
  __int64 v38; // [rsp+88h] [rbp-3D0h]
  _QWORD v39[4]; // [rsp+90h] [rbp-3C8h] BYREF
  _QWORD v40[8]; // [rsp+B0h] [rbp-3A8h] BYREF
  _BYTE v41[381]; // [rsp+F0h] [rbp-368h] BYREF
  char v42; // [rsp+26Dh] [rbp-1EBh]
  __int128 v43[4]; // [rsp+390h] [rbp-C8h] BYREF
  char v44[32]; // [rsp+3D0h] [rbp-88h] BYREF
  __int64 v45; // [rsp+3F0h] [rbp-68h]
  int v46; // [rsp+3F8h] [rbp-60h]
  int v47; // [rsp+3FCh] [rbp-5Ch]
  char v48[16]; // [rsp+400h] [rbp-58h] BYREF
  int *v49; // [rsp+410h] [rbp-48h]
  int v50; // [rsp+418h] [rbp-40h]
  int v51; // [rsp+41Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v38 = -2LL;
  v2 = 0;
  LODWORD(v32) = 0;
  try
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::EscalationWorkItemState(
      (Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *)v40,
      60000LL,
      v4,
      0);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v5 = (_QWORD *)*((_QWORD *)this + 2);
      if ( (unsigned int)i >= (unsigned __int64)((__int64)(v5[1] - *v5) >> 3) )
      {
        Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *)v40);
        return 0LL;
      }
      v6 = *(_QWORD *)(*v5 + 8 * i);
      v7 = std::wstring::wstring((char *)v39, &pwsz);
      v8 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
             v6,
             v7,
             v40,
             0LL,
             0LL);
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x40000000CLL) != 0
        && (qword_1802D0108 & 0x40000000CLL) == qword_1802D0108 )
      {
        v45 = v3;
        v46 = 16;
        v47 = 0;
        v10 = **((_QWORD **)this + 2);
        v11 = (const WCHAR *)(*(_QWORD *)(v10 + 8 * i) + 80LL);
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 8 * i) + 104LL) >= 8uLL )
          v11 = *(const WCHAR **)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v11);
        v34 = v8;
        v49 = &v34;
        v50 = 4;
        v51 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023370B, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v44);
      }
      v14 = GetTickCount64();
      v16 = (_QWORD *)*((_QWORD *)this + 2);
      if ( !*(_BYTE *)(*(_QWORD *)(*v16 + 8 * i) + 72LL) && v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *)v40);
        return (unsigned int)v8;
      }
      v19 = TickCount64;
      if ( v14 - TickCount64 <= 0xEA60 )
      {
        v40[0] = 60000 - (v14 - TickCount64);
        continue;
      }
      LOBYTE(v31) = 1;
      LOBYTE(v15) = 0;
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      if ( (unsigned int)i != ((__int64)(v16[1] - *v16) >> 3) - 1 )
        break;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v41,
        L"ExceededMaxSetupDurationMsOnLastAction_0",
        0x400000000000LL,
        v15,
        cData,
        pData,
        v31);
      v2 |= 1u;
      v42 |= 0x10u;
      v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v39, v3, 1u);
      if ( v20[3] >= 8uLL )
        v20 = (_QWORD *)*v20;
      v32 = v20;
      *(_QWORD *)&v36 = L"ScenarioId";
      *((_QWORD *)&v36 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v41,
        (__int64)v43,
        &v36,
        (__int64 *)&v32);
      std::wstring::_Tidy_deallocate((__int64)v39);
      LODWORD(v32) = v14 - v19;
      *(_QWORD *)&v37 = L"CurrentRuntime";
      *((_QWORD *)&v37 + 1) = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v41, v43, &v37, (__int64)&v32);
      LODWORD(v32) = 60000;
      *(_QWORD *)&v33 = L"MaxAllowedRuntime";
      *((_QWORD *)&v33 + 1) = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v41, v43, &v33, (__int64)&v32);
      v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
              1,
              v21,
              v22);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          88LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v41,
      L"ExceededMaxSetupDurationMs_0",
      0x800000000000LL,
      v15,
      cData,
      pData,
      v31);
    v42 |= 0x10u;
    v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v39, v3, 1u);
    if ( v24[3] >= 8uLL )
      v24 = (_QWORD *)*v24;
    TickCount64 = (ULONGLONG)v24;
    *(_QWORD *)&v33 = L"ScenarioId";
    *((_QWORD *)&v33 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v41,
      (__int64)v43,
      &v33,
      (__int64 *)&TickCount64);
    std::wstring::_Tidy_deallocate((__int64)v39);
    LODWORD(v32) = v14 - v19;
    *(_QWORD *)&v33 = L"CurrentRuntime";
    *((_QWORD *)&v33 + 1) = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v41, v43, &v33, (__int64)&v32);
    LODWORD(v32) = 60000;
    *(_QWORD *)&v33 = L"MaxAllowedRuntime";
    *((_QWORD *)&v33 + 1) = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v41, v43, &v33, (__int64)&v32);
    v27 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
            1,
            v25,
            v26);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        99LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
        (const char *)(unsigned int)v27);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
      (const char *)0x87C51021LL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
    Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *)v40);
    result = 2277838881LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v17);
  }
  return result;
}
