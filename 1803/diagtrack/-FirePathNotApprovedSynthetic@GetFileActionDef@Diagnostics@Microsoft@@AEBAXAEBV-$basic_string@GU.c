/*
 * XREFs of ?FirePathNotApprovedSynthetic@GetFileActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@J@Z @ 0x1801CF3D0
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::GetFileActionDef::FirePathNotApprovedSynthetic(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        ...)
{
  __int64 v8; // r8
  const char *v9; // r9
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[672]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[64]; // [rsp+2F0h] [rbp+1F0h] BYREF
  va_list va; // [rsp+398h] [rbp+298h] BYREF

  va_start(va, a5);
  v11[1] = -2LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v12,
    (__int64)L"GetFileAction_FilePathNotApproved_0",
    0x800000000000LL,
    0,
    0,
    0);
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v11[0] = (__int64)a2;
  *(_QWORD *)&v10 = L"FilePath";
  *((_QWORD *)&v10 + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v12, (__int64)v13, &v10, v11);
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v11[0] = (__int64)a3;
  *(_QWORD *)&v10 = L"FilePathExpanded";
  *((_QWORD *)&v10 + 1) = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v12, (__int64)v13, &v10, v11);
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v11[0] = (__int64)a4;
  *(_QWORD *)&v10 = L"FilePathExpandedScenario";
  *((_QWORD *)&v10 + 1) = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v12, (__int64)v13, &v10, v11);
  *(_QWORD *)&v10 = L"ScenarioId";
  *((_QWORD *)&v10 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v12, (__int64)v13, &v10, a5);
  *(_QWORD *)&v10 = L"ErrorCode";
  *((_QWORD *)&v10 + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v12, (__int64)v13, &v10, (__int64)va);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
    1,
    v8,
    v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
