/*
 * XREFs of ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x18006578C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@@Z @ 0x1801ABCF0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013E44 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventSignaturePartAFields(__int64 a1, __m128i *a2)
{
  int v4; // esi
  __m128i v5; // xmm1
  bool v6; // cf
  __int64 v7; // rcx
  __m128i v8; // [rsp+40h] [rbp-30h] BYREF
  __m128i v9; // [rsp+50h] [rbp-20h] BYREF
  __m128i v10; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( (*(_BYTE *)(a1 + 381) & 1) != 0 )
  {
    v4 = a1 + 8;
    if ( !a2->m128i_i32[2] )
    {
      v8.m128i_i32[2] = 0;
      v8.m128i_i64[0] = a1 + 8;
      v10 = v8;
      v9.m128i_i64[0] = (__int64)L"a";
      v9.m128i_i64[1] = 1LL;
      JsonBuilder::find<>(a1 + 8, &v8, (__int64)&v10, (__int64)&v9);
      if ( !v8.m128i_i32[2] )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          836LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD);
        __debugbreak();
      }
      v9.m128i_i64[0] = (__int64)L"ext";
      v9.m128i_i64[1] = 3LL;
      v10 = v9;
      v9 = v8;
      *a2 = *(__m128i *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                          a1,
                          (__int64)&v8,
                          (__int64)&v9,
                          &v10);
    }
    v5 = *a2;
    v9.m128i_i64[0] = (__int64)L"cs";
    v9.m128i_i64[1] = 2LL;
    v10 = v9;
    v9 = v5;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v8, (__int64)&v9, &v10);
    v6 = *(_QWORD *)(a1 + 88) < 8uLL;
    v9.m128i_i64[0] = (__int64)L"sig";
    v7 = a1 + 64;
    v9.m128i_i64[1] = 3LL;
    if ( !v6 )
      v7 = *(_QWORD *)(a1 + 64);
    JsonBuilder::AddValue(v4, (unsigned int)&v10, 0, (unsigned int)&v8, (__int64)&v9, 245, 2 * *(_DWORD *)(a1 + 80), v7);
  }
}
