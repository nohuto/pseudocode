/*
 * XREFs of ?OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1801A8CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9940 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnEndScenarioParsing(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        char a2)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  __int64 v6; // rax
  int v7; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  LOBYTE(v2) = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
  {
    v12 = 0;
    v10 = &v14;
    v11 = 1;
    TlgWrite(v4, &unk_1802E00A8, v5, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LOBYTE(v2) = v14;
  }
  if ( !(_BYTE)v2 )
  {
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 3);
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)this,
              (__int64)this + 8,
              (__int64 *)&v8,
              0LL,
              0) )
      {
        v8 = 0LL;
        v7 = Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v8);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            364LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)(unsigned int)v7);
      }
    }
  }
}
