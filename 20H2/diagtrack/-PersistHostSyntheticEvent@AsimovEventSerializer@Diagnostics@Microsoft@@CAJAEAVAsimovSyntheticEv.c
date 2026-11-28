/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18005DBB4
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E80 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180042050 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x18005DECC (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18005DFD8 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005E264 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086480 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180087880 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011F768 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18013081C (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Mutex_base *v3; // rsi
  char v4; // bl
  __int64 v6; // rcx
  std::_Mutex_base *v7; // rax
  volatile __int64 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // r14
  __int64 v12; // rcx
  char v13; // dl
  __int64 *v14; // rax
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // [rsp+20h] [rbp-C8h]
  char v23; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v24[15]; // [rsp+51h] [rbp-97h] BYREF
  std::_Mutex_base *v25; // [rsp+60h] [rbp-88h] BYREF
  __int64 v26; // [rsp+68h] [rbp-80h]
  __m128i v27; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-58h] BYREF
  char *v29[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v4 = a2;
    if ( *((_BYTE *)a1 + 268) )
    {
      v3 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)a1 + 352);
      v6 = *((_QWORD *)a1 + 46);
      v7 = v3;
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v7 = *(std::_Mutex_base **)v3;
      v25 = v7;
      v26 = v6;
      LOBYTE(a3) = *((_BYTE *)a1 + 269);
      if ( (unsigned __int8)Microsoft::Diagnostics::KillSwitchManager::IsKilled(xmmword_180385AC0, &v25, a3) )
      {
        if ( *(_DWORD *)&CallbackContext <= 4u )
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x1AC,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                   (const char *)0x9D,
                   v22);
LABEL_21:
        if ( tlgKeywordOn((__int64)&CallbackContext, 1LL) )
        {
          v23 = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, v24);
          v17 = *((_QWORD *)a1 + 46);
          if ( *((_QWORD *)a1 + 47) >= 8uLL )
            v3 = *(std::_Mutex_base **)v3;
          v25 = v3;
          LOWORD(v26) = 2 * v17;
          v18 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v28) + 8);
          v27.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v29);
          v27.m128i_i16[4] = 2 * v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
            v19,
            (int)&unk_180321C16,
            v20,
            v21,
            v27.m128i_i64,
            (__int64 *)&v25,
            (__int64)&v23);
        }
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x1AC,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                 (const char *)0x9D,
                 v22);
      }
      v8 = (volatile __int64 *)xmmword_180385A40;
      v3 = (std::_Mutex_base *)xmmword_180385A00;
      v25 = (std::_Mutex_base *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180385A00 + 120LL))(xmmword_180385A00);
      LOBYTE(v26) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        a1,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)a1 + 984));
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a1);
      Microsoft::Diagnostics::IAsimovEvent::Render(
        (_DWORD)a1,
        (unsigned int)v29,
        (_DWORD)v8 + 8,
        (_DWORD)v3,
        (__int64)&v25);
      v11 = v29[2];
      v12 = (__int64)*(&xmmword_180385A40 + 1);
      if ( !*((_BYTE *)a1 + 273) )
      {
LABEL_20:
        _o_terminate(v12, v9, v10);
        goto LABEL_21;
      }
      v13 = *((_BYTE *)a1 + 274);
      v14 = &qword_1803838C8;
      if ( (unsigned __int64)qword_1803838E0 >= 8 )
        v14 = (__int64 *)qword_1803838C8;
      v27.m128i_i64[0] = (__int64)v14;
      v27.m128i_i64[1] = qword_1803838D8;
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        v8,
        v29,
        (__int64)a1,
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        &v27,
        v13,
        (__int64)*(&xmmword_180385A40 + 1),
        (__int64)v3);
      std::string::_Tidy_deallocate(v29);
      if ( (_BYTE)v26 )
        std::_Mutex_base::unlock(v25);
      a2 = 1LL;
      if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
        Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(xmmword_180385A70, a1, (unsigned __int64)v11);
      if ( (v4 & 2) != 0 )
        return 0LL;
      if ( *((_BYTE *)a1 + 270) )
      {
        LOBYTE(a2) = *((_BYTE *)a1 + 271);
        Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(a1, a2);
        return 0LL;
      }
    }
    _o_terminate(a1, a2, a3);
    goto LABEL_20;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v15);
  }
  return result;
}
