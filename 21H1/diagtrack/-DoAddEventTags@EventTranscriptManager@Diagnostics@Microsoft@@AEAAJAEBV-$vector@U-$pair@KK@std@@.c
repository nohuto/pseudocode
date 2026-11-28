/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18002EE60
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180258974 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x18002F1F4 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18002F330 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B5804 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800B5848 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___ @ 0x1800C73DC (wil--scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015FD18 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::release @ 0x1801ECFF0 (wil--details--lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___--release.c)
 *     wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___ @ 0x1802555BC (wil--details--lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___--_lambda_call__lambda_f599.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  PrivacyDataType *v10; // rax
  unsigned int *v11; // rbx
  unsigned int *v12; // r15
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-498h]
  int v19; // [rsp+20h] [rbp-498h]
  int v20; // [rsp+20h] [rbp-498h]
  char v21; // [rsp+28h] [rbp-490h]
  __int128 v22; // [rsp+40h] [rbp-478h] BYREF
  char *v23; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v24; // [rsp+58h] [rbp-460h] BYREF
  bool v25[8]; // [rsp+60h] [rbp-458h]
  char v26[8]; // [rsp+68h] [rbp-450h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-448h] BYREF
  _BYTE v28[984]; // [rsp+80h] [rbp-438h] BYREF
  _BYTE v29[56]; // [rsp+458h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x750,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4,
        v18);
      result = v5;
    }
    else
    {
      v6 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1);
      v7 = v6;
      if ( v6 >= 0
        || (wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x756,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v6,
              v18),
            v7 == -2147018195) )
      {
        v24 = this;
        *(_WORD *)v25 = 256;
        v8 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x762,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8,
            v18);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
          result = v9;
        }
        else
        {
          v10 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)v26, (unsigned __int64)&v24);
          wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___(v27, v10);
          v11 = *a2;
          v12 = a2[1];
          while ( v11 != v12 )
          {
            v13 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v11, v11[1]);
            LODWORD(v23) = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x76E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v13,
                v18);
              *(_QWORD *)&v22 = L"EventTranscriptManager_FailedToInsertEventTag_0";
              *((_QWORD *)&v22 + 1) = 47LL;
              v21 = 0;
              LOBYTE(v19) = 0;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (unsigned int)v28,
                (unsigned int)&v22,
                0x1000000,
                0,
                v19,
                v21,
                0);
              *(_QWORD *)&v22 = L"EventNameHash";
              *((_QWORD *)&v22 + 1) = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v11);
              *(_QWORD *)&v22 = L"TagGroupAndRank";
              *((_QWORD *)&v22 + 1) = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v28, v29, &v22, v11 + 1);
              *(_QWORD *)&v22 = L"HRESULT";
              *((_QWORD *)&v22 + 1) = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v28, v29, &v22, &v23);
              v22 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v26,
                &v22);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v28);
              v16 = (unsigned int)v23;
              if ( (int)v23 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x77C,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v23,
                  v20);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
              wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v27);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v24);
              return v16;
            }
            v11 += 2;
          }
          wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::release(v27);
          wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v27);
          if ( v25[0] )
          {
            v17 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v24, v25[1]);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CE,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v17,
                v18);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x759,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v7,
          v18);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x783,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v14);
  }
  return result;
}
