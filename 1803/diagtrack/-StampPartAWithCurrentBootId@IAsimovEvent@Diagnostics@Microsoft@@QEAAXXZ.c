/*
 * XREFs of ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180054A7C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  const char *v3; // r9
  const GUID *v4; // r9
  const GUID *v5; // r8
  JsonValue *v6; // rcx
  _WORD *v7; // rax
  __int16 v8; // r10
  int v9; // eax
  _WORD v10[8]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v11; // [rsp+50h] [rbp-39h] BYREF
  __int128 v12; // [rsp+60h] [rbp-29h] BYREF
  __int128 v13; // [rsp+70h] [rbp-19h] BYREF
  int v14; // [rsp+80h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+7h] BYREF
  _WORD *v16; // [rsp+B0h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+2Fh]
  int v18; // [rsp+BCh] [rbp+33h]
  int *v19; // [rsp+C0h] [rbp+37h]
  int v20; // [rsp+C8h] [rbp+3Fh]
  int v21; // [rsp+CCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  DWORD2(v13) = 0;
  v1 = (char *)this + 8;
  *(_QWORD *)&v13 = (char *)this + 8;
  v12 = v13;
  *(_QWORD *)&v11 = L"a";
  *((_QWORD *)&v11 + 1) = 1LL;
  JsonBuilder::find<>((__int64)this + 8, &v13, (__int64)&v12, (__int64)&v11);
  if ( !DWORD2(v13) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      771LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v3);
    __debugbreak();
  }
  v12 = v13;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v11,
    (__int64)&v12,
    (__int64)L"ext");
  v12 = v11;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v13,
    (__int64)&v12,
    (__int64)L"os");
  *((_QWORD *)&v11 + 1) = 6LL;
  *(_QWORD *)&v11 = L"bootId";
  JsonBuilder::find<>((__int64)v1, &v12, (__int64)&v13, (__int64)&v11);
  v10[0] = HIWORD(qword_1802D6928);
  if ( DWORD2(v12) )
  {
    v5 = *(const GUID **)v12;
    v6 = (JsonValue *)(*(_QWORD *)v12 + 4LL * DWORD2(v12));
    LOBYTE(v4) = *((_BYTE *)v6 + 7);
    if ( (_BYTE)v4 == 0xF6 && *(_DWORD *)&v5->Data4[4 * DWORD2(v12)] == 2 )
    {
      v7 = JsonValue::Data(v6, 0LL);
      *v7 = v8;
    }
    else if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
    {
      v18 = 0;
      v10[0] = (unsigned __int8)v4;
      v16 = v10;
      v17 = 2;
      v9 = *(_DWORD *)&v5->Data4[4 * DWORD2(v12)];
      v21 = 0;
      v14 = v9;
      v19 = &v14;
      v20 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AB17, v5, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    *(_QWORD *)&v11 = L"bootId";
    *((_QWORD *)&v11 + 1) = 6LL;
    JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v12, 0, (unsigned int)&v13, (__int64)&v11, 246, 2, (__int64)v10);
  }
}
