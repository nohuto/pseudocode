/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18021850C
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18021A810 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___::_lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___ @ 0x180029360 (wil--details--lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___--_lambda_call__lambda_a0a9.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216A20 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180216F98 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180217FC0 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180218868 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18021B010 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        struct sqlite3 **this,
        unsigned int **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int *v11; // rbx
  unsigned int *v12; // rsi
  _DWORD *v13; // rax
  unsigned int v14; // ebx
  __m128i v15; // [rsp+40h] [rbp-488h] BYREF
  char *v16; // [rsp+50h] [rbp-478h] BYREF
  struct sqlite3 **v17; // [rsp+58h] [rbp-470h] BYREF
  __int16 v18; // [rsp+60h] [rbp-468h]
  Microsoft::Diagnostics::EventTranscriptManager **v19; // [rsp+68h] [rbp-460h] BYREF
  char v20; // [rsp+70h] [rbp-458h]
  int v21; // [rsp+78h] [rbp-450h] BYREF
  __int64 v22; // [rsp+80h] [rbp-448h]
  int v23[246]; // [rsp+90h] [rbp-438h] BYREF
  __m128i v24[3]; // [rsp+468h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             1);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147018195 )
      {
        v17 = this;
        v18 = 256;
        v9 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager **)&v17);
        v10 = v9;
        if ( v9 >= 0 )
        {
          v19 = (Microsoft::Diagnostics::EventTranscriptManager **)&v17;
          v20 = 1;
          v11 = *a2;
          v12 = a2[1];
          while ( 1 )
          {
            if ( v11 == v12 )
            {
              v20 = 0;
              wil::details::lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___::_lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___((__int64)&v19);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v17);
              return 0LL;
            }
            LODWORD(v16) = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
                             (Microsoft::Diagnostics::EventTranscriptManager *)this,
                             *v11,
                             v11[1]);
            if ( (int)v16 < 0 )
              break;
            v11 += 2;
          }
          v15.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
          v15.m128i_i64[1] = 47LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v23,
            (__int128 *)v15.m128i_i8,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          v15.m128i_i64[0] = (__int64)L"EventNameHash";
          v15.m128i_i64[1] = 13LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v23, v24, &v15, (__int64)v11);
          v15.m128i_i64[0] = (__int64)L"TagGroupAndRank";
          v15.m128i_i64[1] = 15LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v23, v24, &v15, (__int64)(v11 + 1));
          v15.m128i_i64[0] = (__int64)L"HRESULT";
          v15.m128i_i64[1] = 7LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v23, (__int64)v24, &v15, (__int64)&v16);
          v15 = 0LL;
          v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v21,
                  (__int64)&v15);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
            *v13);
          v14 = (unsigned int)v16;
          if ( (int)v16 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7B4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
          wil::details::lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___::_lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___((__int64)&v19);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v17);
          result = v14;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x79A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v17);
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x791,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v8);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x788,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7BB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v6);
  }
  return result;
}
