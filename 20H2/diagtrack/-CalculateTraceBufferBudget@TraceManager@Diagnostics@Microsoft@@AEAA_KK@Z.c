/*
 * XREFs of ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18013EBFC
 * Callers:
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1800B13B8 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180151D14 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4333@Z @ 0x18000A458 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180044C98 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180044C98.c)
 *     ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18013EE84 (-GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this,
        unsigned int a2)
{
  unsigned __int64 TotalPhysicalMemoryInBytes; // rsi
  int Dword; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  char v7; // bl
  int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r10d
  int v16; // r11d
  int v17; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-71h] BYREF
  __int64 v19; // [rsp+60h] [rbp-69h] BYREF
  __int64 v20; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-59h] BYREF
  __int128 v22; // [rsp+80h] [rbp-49h]
  __int128 v23; // [rsp+90h] [rbp-39h]
  __int128 v24; // [rsp+A0h] [rbp-29h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v27; // [rsp+D0h] [rbp+7h] BYREF
  __int128 v28; // [rsp+E0h] [rbp+17h] BYREF
  __int128 v29[3]; // [rsp+F0h] [rbp+27h] BYREF
  Microsoft::Diagnostics::TraceManager *v30; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v31; // [rsp+138h] [rbp+6Fh]
  unsigned int v32; // [rsp+140h] [rbp+77h] BYREF
  int v33; // [rsp+148h] [rbp+7Fh] BYREF

  v31 = a2;
  v30 = this;
  TotalPhysicalMemoryInBytes = Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes();
  if ( TotalPhysicalMemoryInBytes )
  {
    LODWORD(v30) = 0;
    v24 = *(_OWORD *)&off_1802D3468;
    v25 = *(_OWORD *)&off_1802D3478;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v25, &v24, &v30);
    v4 = (int)v30;
    if ( Dword < 0 )
      v4 = 0;
    LODWORD(v30) = v4;
    if ( (_BYTE)word_180385B2A )
    {
      *(_QWORD *)&v22 = L"TraceManager.TraceBufferBudgetPermil";
      *((_QWORD *)&v22 + 1) = 36LL;
      v26 = v22;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v26, (__int64)&v30);
    }
    v5 = (int)v30;
    v6 = v31;
    if ( (unsigned int)((_DWORD)v30 - 1) > 0x3E7 )
      v5 = 80;
    LODWORD(v30) = v5;
    if ( v31 )
    {
      v7 = 1;
      if ( v31 > 0x96 )
        v6 = 150;
      LODWORD(v30) = v6;
    }
    else
    {
      v7 = 0;
    }
    v27 = *(_OWORD *)&off_1802D3488;
    v28 = *(_OWORD *)&off_1802D3478;
    v8 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v28, &v27, &v32);
    v9 = v32;
    if ( v8 < 0 )
      v9 = 256;
    v32 = v9;
    if ( (_BYTE)word_180385B2A )
    {
      *(_QWORD *)&v23 = L"TraceManager.TraceBufferBudgetMaxMB";
      *((_QWORD *)&v23 + 1) = 35LL;
      v29[0] = v23;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, v29, (__int64)&v32);
    }
    if ( v7 )
    {
      v10 = TotalPhysicalMemoryInBytes * (unsigned int)v30 / 0x3E8;
    }
    else
    {
      v10 = (unsigned __int64)v32 << 20;
      if ( v10 >= TotalPhysicalMemoryInBytes * (unsigned int)v30 / 0x3E8 )
        v10 = TotalPhysicalMemoryInBytes * (unsigned int)v30 / 0x3E8;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
    {
      v18 = v10;
      v19 = v14;
      v20 = v13;
      v33 = v16;
      v17 = v15;
      v21 = TotalPhysicalMemoryInBytes;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v12,
        byte_18032ECF1,
        v13,
        v14,
        (__int64)&v21,
        (__int64)&v17,
        (__int64)&v33,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18);
    }
    return v10;
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032EDC0);
    return 0x2000000LL;
  }
}
