/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A0410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019D360 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rax
  _DWORD *v10; // rax
  int v11; // eax
  const char *v12; // r9
  char v13; // [rsp+20h] [rbp-4B8h]
  char v14; // [rsp+28h] [rbp-4B0h]
  int v15; // [rsp+40h] [rbp-498h] BYREF
  __int16 v16; // [rsp+44h] [rbp-494h]
  __m128i v17; // [rsp+50h] [rbp-488h] BYREF
  int v18; // [rsp+60h] [rbp-478h] BYREF
  __int16 v19; // [rsp+64h] [rbp-474h]
  __int64 v20; // [rsp+70h] [rbp-468h]
  __m128i v21; // [rsp+80h] [rbp-458h] BYREF
  int v22[246]; // [rsp+90h] [rbp-448h] BYREF
  __m128i v23[3]; // [rsp+468h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v20 = -2LL;
  result = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
    result = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( result )
  {
    if ( !*a4 || *((_QWORD *)this + 3) == *a4 )
    {
      try
      {
        v21 = *(__m128i *)((char *)this + 8);
        if ( *((_BYTE *)this + 856) )
          Microsoft::Diagnostics::AlternativeSlot::DisableNdisCapBindings(this, a2, a3, a4);
        v15 = 65537;
        v16 = 0;
        v9 = *(_QWORD *)this;
        v18 = 65537;
        v19 = 0;
        v15 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, int *))(v9 + 184))(this, &v18);
        v17.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
        v17.m128i_i64[1] = 41LL;
        v14 = 0;
        v13 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v22,
          (unsigned int)&v17,
          0x1000000,
          0,
          v13,
          v14,
          0);
        v17.m128i_i64[0] = (__int64)L"ScenarioId";
        v17.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v17, (__int64)a2);
        v17.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v17.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v17, (__int64)a3);
        v17.m128i_i64[0] = (__int64)L"Hash";
        v17.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v22, v23, &v17, (__int64)a4);
        v17.m128i_i64[0] = (__int64)L"ErrorCode";
        v17.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v22, (__int64)v23, &v17, (__int64)&v15);
        v17.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v17.m128i_i64[1] = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, (__int64)v23, &v17, (__int64)&v21);
        v17.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v17.m128i_i64[1] = 22LL;
        v21 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v22,
          (__int64)v23,
          &v21,
          (__int64)this + 860);
        v21 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v15,
                (__int64)&v21);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            490LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1F3,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                               v12);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  return result;
}
