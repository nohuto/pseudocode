/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CDD9C
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E80 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18001C1E0 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180046330 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180047650 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x1800CE0B4 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1800CE1C0 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800CE44C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18012C2A4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1801395A4 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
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
  __int64 *v27; // [rsp+80h] [rbp-68h] BYREF
  __int64 v28; // [rsp+88h] [rbp-60h]
  __int64 v29; // [rsp+90h] [rbp-58h] BYREF
  char *v30[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v4 = a2;
    if ( *((_BYTE *)this + 268) )
    {
      v3 = (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 352);
      v6 = *((_QWORD *)this + 46);
      v7 = v3;
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v7 = *(std::_Mutex_base **)v3;
      v25 = v7;
      v26 = v6;
      LOBYTE(a3) = *((_BYTE *)this + 269);
      if ( (unsigned __int8)Microsoft::Diagnostics::KillSwitchManager::IsKilled(xmmword_1803808E0, &v25, a3) )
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
          v23 = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(this, v24);
          v17 = *((_QWORD *)this + 46);
          if ( *((_QWORD *)this + 47) >= 8uLL )
            v3 = *(std::_Mutex_base **)v3;
          v25 = v3;
          LOWORD(v26) = 2 * v17;
          v18 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v29)[1];
          v27 = (__int64 *)*Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v30);
          LOWORD(v28) = 2 * v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
            v19,
            (int)&unk_18031E410,
            v20,
            v21,
            (__int64 *)&v27,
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
      v8 = (volatile __int64 *)xmmword_180380860;
      v3 = (std::_Mutex_base *)xmmword_180380820;
      v25 = (std::_Mutex_base *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180380820 + 120LL))(xmmword_180380820);
      LOBYTE(v26) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        this,
        (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 984));
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this);
      Microsoft::Diagnostics::IAsimovEvent::Render(
        (unsigned __int64)this,
        v30,
        (SIZE_T)(v8 + 1),
        (__int64)v3,
        (size_t)&v25);
      v11 = v30[2];
      v12 = (__int64)*(&xmmword_180380860 + 1);
      if ( !*((_BYTE *)this + 273) )
      {
LABEL_20:
        _o_terminate(v12, v9, v10);
        goto LABEL_21;
      }
      v13 = *((_BYTE *)this + 274);
      v14 = &qword_18037E7C8;
      if ( (unsigned __int64)qword_18037E7E0 >= 8 )
        v14 = (__int64 *)qword_18037E7C8;
      v27 = v14;
      v28 = qword_18037E7D8;
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        v8,
        v30,
        (__int64)this,
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        (__int64)&v27,
        v13,
        (__int64)*(&xmmword_180380860 + 1),
        (__int64)v3);
      std::string::_Tidy_deallocate(v30);
      if ( (_BYTE)v26 )
        std::_Mutex_base::unlock(v25);
      a2 = 1LL;
      if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
        Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(xmmword_180380890, this, (unsigned __int64)v11);
      if ( (v4 & 2) != 0 )
        return 0LL;
      if ( *((_BYTE *)this + 270) )
      {
        LOBYTE(a2) = *((_BYTE *)this + 271);
        Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(this, a2);
        return 0LL;
      }
    }
    _o_terminate(this, a2, a3);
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
