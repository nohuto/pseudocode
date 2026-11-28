/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180053100
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18025B974 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180053494 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x180093BD4 (wil--scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180093E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1784 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800E17C8 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801282DC (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801283BC (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release @ 0x1801EB030 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--release.c)
 *     wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___ @ 0x1802585C4 (wil--details--lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___--_lambda_call__lambda_f599.c)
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
  char v18; // [rsp+20h] [rbp-498h]
  char v19; // [rsp+28h] [rbp-490h]
  __int128 v20; // [rsp+40h] [rbp-478h] BYREF
  char *v21; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v22; // [rsp+58h] [rbp-460h] BYREF
  bool v23[8]; // [rsp+60h] [rbp-458h]
  char v24[8]; // [rsp+68h] [rbp-450h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-448h] BYREF
  _BYTE v26[984]; // [rsp+80h] [rbp-438h] BYREF
  _BYTE v27[56]; // [rsp+458h] [rbp-60h] BYREF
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
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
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
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v6),
            v7 == -2147018195) )
      {
        v22 = this;
        *(_WORD *)v23 = 256;
        v8 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v22);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x762,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8);
          Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v22);
          result = v9;
        }
        else
        {
          v10 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)v24, (unsigned __int64)&v22);
          wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___(v25, v10);
          v11 = *a2;
          v12 = a2[1];
          while ( v11 != v12 )
          {
            v13 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v11, v11[1]);
            LODWORD(v21) = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x76E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v13);
              *(_QWORD *)&v20 = L"EventTranscriptManager_FailedToInsertEventTag_0";
              *((_QWORD *)&v20 + 1) = 47LL;
              v19 = 0;
              v18 = 0;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (unsigned int)v26,
                (unsigned int)&v20,
                0x1000000,
                0,
                v18,
                v19,
                0);
              *(_QWORD *)&v20 = L"EventNameHash";
              *((_QWORD *)&v20 + 1) = 13LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v26, v27, &v20, v11);
              *(_QWORD *)&v20 = L"TagGroupAndRank";
              *((_QWORD *)&v20 + 1) = 15LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v26, v27, &v20, v11 + 1);
              *(_QWORD *)&v20 = L"HRESULT";
              *((_QWORD *)&v20 + 1) = 7LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v26, v27, &v20, &v21);
              v20 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v24,
                &v20);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
              v16 = (unsigned int)v21;
              if ( (int)v21 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x77C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v21);
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
              wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v25);
              Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v22);
              return v16;
            }
            v11 += 2;
          }
          wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release(v25);
          wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(v25);
          if ( v23[0] )
          {
            v17 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(v22, v23[1]);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                (const char *)(unsigned int)v17);
          }
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x759,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)v7);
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
