/*
 * XREFs of ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1801ACD10
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@123@@Z @ 0x1801AD9C8 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AB1BC (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ABD78 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC944 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1801ACF9C (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B31F4 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char v6; // di
  int v7; // eax
  unsigned int *v8; // rbx
  unsigned int *v9; // r14
  int v10; // eax
  __int64 v12; // r8
  const char *v13; // r9
  char *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  Microsoft::Diagnostics::EventTranscriptManager **v19; // [rsp+68h] [rbp-A0h]
  char v20; // [rsp+70h] [rbp-98h]
  _BYTE v21[672]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v22[4]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v18 = -2LL;
  v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(this);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 1368LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v4);
    return v4;
  }
  v6 = 1;
  v4 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, 0);
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147018195 )
  {
    v5 = 1377LL;
    goto LABEL_3;
  }
  v16 = this;
  LOWORD(v17) = 256;
  v7 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v16);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v19 = &v16;
    v20 = 1;
    v8 = *a2;
    v9 = a2[1];
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        v6 = 0;
        v4 = 0;
        goto LABEL_14;
      }
      LODWORD(v14) = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(this, *v8, v8[1]);
      if ( (int)v14 < 0 )
        break;
      v8 += 2;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v21,
      (__int64)L"EventTranscriptManager_FailedToInsertEventTag_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v15 = L"EventNameHash";
    *((_QWORD *)&v15 + 1) = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v15, (__int64)v8);
    *(_QWORD *)&v15 = L"TagGroupAndRank";
    *((_QWORD *)&v15 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v15, (__int64)(v8 + 1));
    *(_QWORD *)&v15 = L"HRESULT";
    *((_QWORD *)&v15 + 1) = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, (__int64)v22, &v15, (__int64)&v14);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
      1,
      v12,
      v13);
    v4 = (unsigned int)v14;
    if ( (int)v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x583,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
LABEL_14:
    if ( v6 )
    {
      v10 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v16);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1392LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v16);
  return v4;
}
