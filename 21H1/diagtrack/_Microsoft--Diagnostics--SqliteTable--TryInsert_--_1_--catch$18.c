/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x1802B3070
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000190C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18005CF00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1802669FC (McTemplateU0zqg_EventWriteTransfer.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180268228 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch_18(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // al
  int v5; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  const char *v15; // r9

  v3 = *(_QWORD *)(a2 + 280);
  if ( *(_DWORD *)(v3 + 28) == -2018574323 )
  {
    v4 = *(_BYTE *)(a2 + 440);
    if ( v4 || *(_BYTE *)(a2 + 432) )
    {
      v5 = 0;
      if ( v4 == 1 )
      {
        v5 = 1;
      }
      else if ( v4 == 2 )
      {
        v5 = 2;
      }
      if ( Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*(_QWORD *)(a2 + 144), v5) )
        return 0LL;
    }
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    {
      v10 = *(_QWORD *)(a2 + 192);
      *(_BYTE *)(a2 + 112) = *(_BYTE *)(v10 + 104);
      *(_DWORD *)(a2 + 120) = *(_DWORD *)(v10 + 96);
      *(_QWORD *)(a2 + 208) = *(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v7,
        (int)&unk_180330F1B,
        v8,
        v9,
        a2 + 208,
        a2 + 120,
        a2 + 112);
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 192);
    }
    v11 = 0;
    if ( *(_BYTE *)(v10 + 104) == 2 )
    {
      if ( (_WORD)dword_180380946 == 3 || (_WORD)dword_180380946 == 4 )
        v11 = 1;
      if ( !v11 )
      {
        *(_QWORD *)(a2 + 144) = 0LL;
        *(_OWORD *)(a2 + 224) = *(_OWORD *)&off_1802DE610;
        Microsoft::Diagnostics::TenantManager::GetTenant(
          (_QWORD *)xmmword_1803808B0,
          (_OWORD *)(a2 + 224),
          (_QWORD *)(a2 + 144));
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
          McTemplateU0zqg_EventWriteTransfer(
            (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v12,
            (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180380946],
            *(_DWORD *)(*(_QWORD *)(a2 + 144) + 92LL),
            *(_QWORD *)(a2 + 448));
      }
    }
  }
  else if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    *(_DWORD *)(a2 + 120) = *(_DWORD *)(v3 + 28);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180330FF6,
      v13,
      v14,
      a2 + 120);
  }
  v15 = (const char *)*(unsigned int *)(v3 + 28);
  *(_DWORD *)(a2 + 120) = (_DWORD)v15;
  if ( (int)v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 408),
      (void *)0x25E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      v15);
  return 1LL;
}
