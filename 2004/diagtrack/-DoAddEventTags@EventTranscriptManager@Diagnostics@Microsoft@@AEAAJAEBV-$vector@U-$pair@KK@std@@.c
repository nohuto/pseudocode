/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800EF0E8
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18025A484 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001FBC0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB084 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CB0C8 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800DCE58 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800EF47C (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x1800F6E48 (wil--scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015986C (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release @ 0x1801EB890 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--release.c)
 *     wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___ @ 0x1802570CC (wil--details--lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___--_lambda_call__lambda_f599.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  PrivacyDataType *v12; // rax
  unsigned int *v13; // rbx
  unsigned int *v14; // r15
  int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 result; // rax
  int *v19; // rax
  unsigned int v20; // ebx
  int v21; // eax
  __m128i v22; // [rsp+40h] [rbp-478h] BYREF
  char *v23; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v24; // [rsp+58h] [rbp-460h] BYREF
  bool v25[8]; // [rsp+60h] [rbp-458h]
  char v26[8]; // [rsp+68h] [rbp-450h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-448h] BYREF
  _BYTE v28[984]; // [rsp+80h] [rbp-438h] BYREF
  _OWORD v29[3]; // [rsp+458h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v7 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1872LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v7;
    }
    else
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, v5, v6);
      v9 = v8;
      if ( v8 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x756,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v8),
            v9 == -2147018195) )
      {
        v24 = this;
        *(_WORD *)v25 = 256;
        v10 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v24);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1890LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
          result = v11;
        }
        else
        {
          v12 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)v26, (__int64)&v24);
          wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v27, v12);
          v13 = *a2;
          v14 = a2[1];
          while ( v13 != v14 )
          {
            v15 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v13, v13[1]);
            LODWORD(v23) = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x76E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v15);
              v22.m128i_i64[0] = (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0";
              v22.m128i_i64[1] = 47LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (__int64)v28,
                (__int64)&v22,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v22.m128i_i64[0] = (__int64)L"EventNameHash";
              v22.m128i_i64[1] = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                v29,
                &v22,
                (char *)v13);
              v22.m128i_i64[0] = (__int64)L"TagGroupAndRank";
              v22.m128i_i64[1] = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
                (__int64)v28,
                v29,
                &v22,
                (char *)v13 + 4);
              v22.m128i_i64[0] = (__int64)L"HRESULT";
              v22.m128i_i64[1] = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v28, v29, &v22, (char *)&v23);
              v22 = 0LL;
              v19 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                             v26,
                             &v22);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v28,
                *v19);
              v20 = (unsigned int)v23;
              if ( (int)v23 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1916LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v23);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v27);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
              return v20;
            }
            v13 += 2;
          }
          wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release(v27);
          wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v27);
          if ( v25[0] )
          {
            v21 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v24, v25[1], v16, (__int64)v17);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v21);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1881LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v9);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x783,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v17);
  }
  return result;
}
