/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C3014
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800D5D58 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F7F88 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18011932C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180067AEC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1801C2D3C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        __m128i *a4)
{
  __int64 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __m128i v9; // xmm6
  __int64 v10; // rcx
  __int64 v11; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::WideStringStream *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rdx
  __m128i v20; // [rsp+58h] [rbp-39h] BYREF
  __m128i v21; // [rsp+68h] [rbp-29h] BYREF
  __int64 v22; // [rsp+78h] [rbp-19h]
  __int64 v23; // [rsp+80h] [rbp-11h]
  _QWORD Src[6]; // [rsp+88h] [rbp-9h] BYREF

  v22 = -2LL;
  v23 = a1;
  v6 = &qword_180345E80;
  if ( (unsigned __int64)qword_180345E98 >= 8 )
    v6 = (__int64 *)qword_180345E80;
  v20.m128i_i64[0] = (__int64)v6;
  v20.m128i_i64[1] = qword_180345E90;
  v21 = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(a1, a2, 0LL, 0, 0LL, 0, 1, &v21, (__int128 *)v20.m128i_i8);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v9 = *a4;
  v10 = a1 + 96;
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v10 = *(_QWORD *)(a1 + 96);
  v11 = *(_QWORD *)(a1 + 112);
  v20.m128i_i64[0] = v10;
  v20.m128i_i64[1] = v11;
  v21 = v20;
  appended = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::AppendString(
                                                           Src,
                                                           (__int64)&v21,
                                                           v7,
                                                           v8);
  v15 = Microsoft::Diagnostics::WideStringStream::AppendCharacterString(appended, 0x2Eu, v13, v14);
  v21 = v9;
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v21, v16, v17);
  v18 = Src;
  if ( Src[3] >= 8uLL )
    v18 = (_QWORD *)Src[0];
  std::wstring::assign((char *)(a1 + 16), v18, Src[2]);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
