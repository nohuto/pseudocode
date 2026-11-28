/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180140740
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180004C10 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801409E0 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180140F80 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x18021FD34 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802203CC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180220C90 (-StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802244BC (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(Microsoft::Diagnostics::AotSlot *this)
{
  char v2; // si
  __int64 v3; // rax
  bool v4; // r14
  __int64 v5; // r8
  __int64 *v6; // rax
  int v7; // eax
  int started; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-19h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+48h] [rbp-11h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp+Fh] BYREF
  std::_Ref_count_base *v21; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v23; // [rsp+C0h] [rbp+67h] BYREF
  char v24; // [rsp+C8h] [rbp+6Fh] BYREF
  char v25; // [rsp+D0h] [rbp+77h] BYREF
  int v26; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 0x40) != 0 && (qword_180378220 & 0x40) == qword_180378220 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032C34B);
  v2 = 0;
  if ( !*((_BYTE *)this + 850) )
  {
    *(_OWORD *)v19 = 0LL;
    *(_OWORD *)v18 = 0LL;
    v3 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v3 || !Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(this) )
      goto LABEL_24;
    v15 = *((_QWORD *)this + 3);
    v4 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           &v15,
           (__int64)v18,
           0) != 0;
    v5 = 0LL;
    if ( *((_BYTE *)this + 848) )
      v5 = *((_QWORD *)v18[0] + 3);
    v6 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this, v20, v5);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      v19,
      v6);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    if ( v4 && v18[0] && v19[0] && (unsigned __int8)Microsoft::Diagnostics::CacheTraceInfo::operator==() )
    {
      *((_BYTE *)this + 848) = 0;
      Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((char *)this + 8, *((_QWORD *)v18[0] + 1), v18);
    }
    else
    {
      v2 = 1;
      *((_BYTE *)this + 848) = 0;
      v16 = 0LL;
      v7 = Microsoft::Diagnostics::AotSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v16);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v7);
    }
    if ( v19[0] )
    {
      started = Microsoft::Diagnostics::AotSlot::StartSlotTrace(
                  this,
                  (const struct _GUID *)((char *)v19[0] + 40),
                  &GUID_NULL,
                  (const unsigned __int64 *)v19[0] + 3,
                  (const struct Microsoft::Diagnostics::StartTraceMetadata *)&v25);
      v9 = retaddr;
      if ( started < 0 )
      {
        v10 = 620LL;
LABEL_26:
        wil::details::in1diag3::_Log_Hr(
          v9,
          (void *)v10,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)started);
      }
    }
    else
    {
LABEL_24:
      v17 = 0LL;
      started = Microsoft::Diagnostics::AotSlot::StartSlotTrace(
                  this,
                  &GUID_NULL,
                  &GUID_NULL,
                  &v17,
                  (const struct Microsoft::Diagnostics::StartTraceMetadata *)&v26);
      v9 = retaddr;
      if ( started < 0 )
      {
        v10 = 625LL;
        goto LABEL_26;
      }
    }
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v23 = v2;
    v24 = *((_BYTE *)this + 850);
    LOBYTE(v11) = v24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v11,
      byte_18032C27D,
      v12,
      v13,
      (__int64)&v24,
      (__int64)&v23);
  }
  return v2;
}
