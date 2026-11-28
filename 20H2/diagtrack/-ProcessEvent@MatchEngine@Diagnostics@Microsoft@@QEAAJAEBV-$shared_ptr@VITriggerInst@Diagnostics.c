/*
 * XREFs of ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180040340
 * Callers:
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014CB40 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CC128 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EDFB4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003F538 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040730 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086480 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        struct Microsoft::Diagnostics::ITriggerInst **a2,
        _QWORD *a3)
{
  int v6; // eax
  HANDLE CurrentThread; // rax
  _DWORD *v8; // rax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v9; // r14
  HANDLE v10; // rax
  unsigned __int64 v11; // rdi
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  double v16; // xmm1_8
  double v17; // xmm4_8
  double v18; // xmm3_8
  double v19; // xmm2_8
  double v20; // xmm0_8
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  __int64 result; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  char **v27; // rax
  __int64 v28; // rax
  unsigned __int64 CycleTime; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v30[2]; // [rsp+38h] [rbp-60h] BYREF
  char *v31[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v30[1] = (unsigned __int64)this;
  v6 = _Mtx_lock(this);
  try
  {
    if ( v6 )
    {
      std::_Throw_C_error(v6);
    }
    else
    {
      CurrentThread = GetCurrentThread();
      CycleTime = 0LL;
      QueryThreadCycleTime(CurrentThread, &CycleTime);
      if ( *(_DWORD *)&CallbackContext && (qword_18037D248 & 3) != 0 && (qword_18037D250 & 3) == qword_18037D250 )
      {
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, char **))(*(_QWORD *)*a2 + 64LL))(
          *a2,
          v31);
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
        {
          v27 = v31;
          if ( v31[3] >= (char *)8 )
            v27 = (char **)v31[0];
          v30[0] = (unsigned __int64)v27;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (int)&CallbackContext,
            (int)&dword_18032C659,
            v25,
            v26,
            (const wchar_t **)v30);
        }
        std::wstring::_Tidy_deallocate(v31);
      }
      v8 = (_DWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 16LL))(*a2);
      if ( *v8 == 832560233
        && v8[1] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2
        && v8[2] == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
        && v8[3] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
      {
        if ( *(_DWORD *)&CallbackContext <= 4u )
        {
LABEL_38:
          Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180385A40, *a2, 0LL);
          std::_Mutex_base::unlock(this);
          return 0LL;
        }
LABEL_43:
        if ( (qword_18037D248 & 1) != 0 && (qword_18037D250 & 1) == qword_18037D250 )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_18032C628);
        goto LABEL_38;
      }
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a2);
      if ( (*((_BYTE *)*a2 + 573) & 0x10) != 0 )
      {
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180385A40, *a2, 0LL);
        v9 = xmmword_180385A70;
        v10 = GetCurrentThread();
        v30[0] = 0LL;
        QueryThreadCycleTime(v10, v30);
        if ( CycleTime && v30[0] && v30[0] > CycleTime )
          v11 = v30[0] - CycleTime;
        else
          v11 = 0LL;
        if ( v11 )
        {
          v12 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v9 + 936));
          if ( v12 )
          {
LABEL_41:
            std::_Throw_C_error(v12);
LABEL_42:
            std::_Throw_C_error(v21);
            goto LABEL_43;
          }
          v13 = v11;
          if ( v11 >= *((_QWORD *)v9 + 133) )
            v13 = *((_QWORD *)v9 + 133);
          *((_QWORD *)v9 + 133) = v13;
          v14 = v11;
          if ( *((_QWORD *)v9 + 134) >= v11 )
            v14 = *((_QWORD *)v9 + 134);
          *((_QWORD *)v9 + 134) = v14;
          v15 = ++*((_QWORD *)v9 + 132);
          if ( (v11 & 0x8000000000000000uLL) != 0LL )
            v16 = (double)(int)(v11 & 1 | (v11 >> 1)) + (double)(int)(v11 & 1 | (v11 >> 1));
          else
            v16 = (double)(int)v11;
          v17 = *((double *)v9 + 135);
          v18 = v16 - v17;
          if ( v15 < 0 )
          {
            v28 = *((_QWORD *)v9 + 132) & 1LL | ((unsigned __int64)v15 >> 1);
            v19 = (double)(int)v28 + (double)(int)v28;
          }
          else
          {
            v19 = (double)(int)v15;
          }
          v20 = v18 / v19 + v17;
          *((double *)v9 + 135) = v20;
          *((double *)v9 + 136) = (v16 - v20) * v18 + *((double *)v9 + 136);
          v21 = _Mtx_unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v9 + 936));
          if ( v21 )
            goto LABEL_42;
        }
      }
      if ( (*((_BYTE *)*a2 + 573) & 0x40) != 0 )
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(this, (__int64 *)a2, a3);
      v22 = _Mtx_unlock(this);
      if ( !v22 )
        return 0LL;
    }
    std::_Throw_C_error(v22);
    goto LABEL_41;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                           v23);
  }
  return result;
}
