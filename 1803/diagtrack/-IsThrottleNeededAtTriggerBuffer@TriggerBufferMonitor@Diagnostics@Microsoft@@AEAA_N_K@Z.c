/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801C721C
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801C717C (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBG@Z @ 0x180038F54 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rdi
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[672]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v13[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v11[1] = -2LL;
  v11[0] = a2;
  v3 = (_WORD *)((char *)this + 152);
  if ( *((_WORD *)this + 76) <= 1u || a2 >= *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (unsigned __int16)*v3 - 16) )
  {
    v8 = *((_QWORD *)this + 16);
    v9 = (unsigned __int16)*v3;
    if ( v9 < (*((_QWORD *)this + 17) - v8) >> 3 && a2 >= *(_QWORD *)(v8 + 8 * v9) )
      return 1;
  }
  else
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v12,
      (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v10 = L"Index";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v12, v13, &v10, (__int64)v3);
    *(_QWORD *)&v10 = L"Threshold";
    *((_QWORD *)&v10 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      v13,
      &v10,
      *((_QWORD *)this + 16) - 16LL + 8LL * (unsigned __int16)*v3);
    *(_QWORD *)&v10 = L"TriggerCount";
    *((_QWORD *)&v10 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v12, v13, &v10, (__int64)v11);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
           1,
           v4,
           v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        48LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v6);
    --*v3;
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
  }
  return 0;
}
