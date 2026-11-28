/*
 * XREFs of ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B7290
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7434 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801B75F0 (-StaticOobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800CBA70 (-ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18015957C (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18017AD18 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801B768C (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(__int64 a1, __int16 a2)
{
  char v2; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v6; // rax
  __int64 v7; // rcx
  int *v8; // rax
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v10; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h]
  __m128i v12; // [rsp+60h] [rbp-A0h]
  __int128 v13; // [rsp+70h] [rbp-90h] BYREF
  __int128 v14; // [rsp+80h] [rbp-80h] BYREF
  __m128i v15; // [rsp+90h] [rbp-70h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-60h] BYREF
  int v17[246]; // [rsp+B0h] [rbp-50h] BYREF
  int v18[14]; // [rsp+488h] [rbp+388h] BYREF
  __int16 v19; // [rsp+4E8h] [rbp+3E8h] BYREF

  v19 = a2;
  if ( !a2 )
    *(_BYTE *)a1 = 1;
  v2 = *(_BYTE *)(a1 + 1);
  *(_BYTE *)(a1 + 1) = 1;
  if ( !v2 )
  {
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(a1 + 8));
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
    {
      v10 = (const wchar_t *)Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string((Microsoft::Diagnostics::SetAllowedToProcessDataReason *)&v19);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v3,
        (int)&unk_18032345B,
        v4,
        v5,
        &v10);
    }
    if ( v19 )
    {
      if ( Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             0LL) )
      {
        Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
      }
      *(_QWORD *)&v11 = L"AllowedToProcessData_0";
      *((_QWORD *)&v11 + 1) = 22LL;
      v14 = v11;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v17,
        (__int64)&v14,
        0x2000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v6 = Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string((Microsoft::Diagnostics::SetAllowedToProcessDataReason *)&v19);
      v12.m128i_i64[0] = (__int64)L"Reason";
      v12.m128i_i64[1] = 6LL;
      *(_QWORD *)&v13 = v6;
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      *((_QWORD *)&v13 + 1) = v7;
      v15 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v17, (__int64)v18, &v15, &v13);
      v16 = 0LL;
      v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v9,
             (__int64)&v16);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v17,
        *v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
    }
  }
}
