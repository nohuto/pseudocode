/*
 * XREFs of ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005A018
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B55EC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B98 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  const char *v3; // r9
  JsonValue *v4; // rcx
  _WORD *v5; // rax
  __int16 v6; // r8
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // r10
  unsigned __int8 v11; // r11
  int v12; // eax
  _WORD v13[8]; // [rsp+40h] [rbp-49h] BYREF
  __m128i v14; // [rsp+50h] [rbp-39h] BYREF
  __m128i v15; // [rsp+60h] [rbp-29h] BYREF
  __m128i v16; // [rsp+70h] [rbp-19h] BYREF
  int v17; // [rsp+80h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+7h] BYREF
  _WORD *v19; // [rsp+B0h] [rbp+27h]
  int v20; // [rsp+B8h] [rbp+2Fh]
  int v21; // [rsp+BCh] [rbp+33h]
  int *v22; // [rsp+C0h] [rbp+37h]
  int v23; // [rsp+C8h] [rbp+3Fh]
  int v24; // [rsp+CCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15.m128i_i32[2] = 0;
  v1 = (char *)this + 8;
  v15.m128i_i64[0] = (__int64)this + 8;
  v16 = v15;
  v14.m128i_i64[0] = (__int64)L"a";
  v14.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((__int64)this + 8, &v15, (__int64)&v16, (__int64)&v14);
  if ( !v15.m128i_i32[2] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      790LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v3);
    __debugbreak();
  }
  v14.m128i_i64[0] = (__int64)L"ext";
  v14.m128i_i64[1] = 3LL;
  v16 = v14;
  v14 = v15;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v15, (__int64)&v14, &v16);
  v14.m128i_i64[0] = (__int64)L"os";
  v14.m128i_i64[1] = 2LL;
  v16 = v14;
  v14 = v15;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)&v15, (__int64)&v14, &v16);
  v14.m128i_i64[1] = 6LL;
  v14.m128i_i64[0] = (__int64)L"bootId";
  JsonBuilder::find<>((__int64)v1, &v16, (__int64)&v15, (__int64)&v14);
  v13[0] = HIWORD(qword_1803813B0);
  if ( v16.m128i_i32[2] )
  {
    v4 = (JsonValue *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v16.m128i_u32[2]);
    if ( *((_BYTE *)v4 + 7) == 0xF7 && *(_DWORD *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v16.m128i_u32[2] + 8) == 2 )
    {
      v5 = JsonValue::Data(v4, 0LL);
      *v5 = v6;
    }
    else if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v21 = 0;
        v13[0] = v11;
        v19 = v13;
        v20 = 2;
        v12 = *(_DWORD *)(v10 + 4LL * (_QWORD)v9 + 8);
        v24 = 0;
        v17 = v12;
        v22 = &v17;
        v23 = 4;
        TlgWrite(v7, &unk_1802D2E89, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    v14.m128i_i64[0] = (__int64)L"bootId";
    v14.m128i_i64[1] = 6LL;
    JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v16, 0, (unsigned int)&v15, (__int64)&v14, 247, 2, (__int64)v13);
  }
}
