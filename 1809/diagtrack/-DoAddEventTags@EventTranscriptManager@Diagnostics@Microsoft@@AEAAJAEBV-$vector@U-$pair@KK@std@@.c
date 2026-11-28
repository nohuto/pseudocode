/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180207C00
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180208828 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     wil::details::ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___::_ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___ @ 0x180026A08 (wil--details--ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___--_ScopeExitFn__lambda_fc2a.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802066C0 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180206B08 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802077D4 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180207EB8 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  unsigned int *v7; // rbx
  unsigned int *v8; // rsi
  _DWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __m128i v13; // [rsp+48h] [rbp-C0h] BYREF
  char *v14; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v15; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v16; // [rsp+68h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager **v18; // [rsp+78h] [rbp-90h] BYREF
  char v19; // [rsp+80h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[784]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v22[4]; // [rsp+3A8h] [rbp+2A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+410h] [rbp+308h]

  v20 = -2LL;
  v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 1471LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v4);
    return v4;
  }
  v4 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, 0);
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147018195 )
  {
    v5 = 1480LL;
    goto LABEL_3;
  }
  v15 = this;
  v16 = 256;
  v6 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v15);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v18 = &v15;
    v19 = 1;
    v7 = *a2;
    v8 = a2[1];
    while ( 1 )
    {
      if ( v7 == v8 )
      {
        v19 = 0;
        v4 = 0;
        goto LABEL_14;
      }
      LODWORD(v14) = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v7, v7[1]);
      if ( (int)v14 < 0 )
        break;
      v7 += 2;
    }
    v13.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
    v13.m128i_i64[1] = 47LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v21,
      (__int128 *)v13.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v13.m128i_i64[0] = (__int64)L"EventNameHash";
    v13.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v13, (__int64)v7);
    v13.m128i_i64[0] = (__int64)L"TagGroupAndRank";
    v13.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v13, (__int64)(v7 + 1));
    v13.m128i_i64[0] = (__int64)L"HRESULT";
    v13.m128i_i64[1] = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, (__int64)v22, &v13, (__int64)&v14);
    v13 = 0LL;
    v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v17,
                      (unsigned __int8 **)&v13);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
      *v10,
      v11,
      v12);
    v4 = (unsigned int)v14;
    if ( (int)v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
LABEL_14:
    wil::details::ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___::_ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___((__int64)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v15);
  return v4;
}
