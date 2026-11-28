/*
 * XREFs of ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x1800521C8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

wil::details::in1diag3 **__fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventSignaturePartAFields(
        __int64 a1,
        __int128 *a2)
{
  wil::details::in1diag3 **result; // rax
  int v5; // esi
  _QWORD *v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-50h]
  __int128 v9; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int128 v12; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h] BYREF

  result = &retaddr;
  if ( (*(_BYTE *)(a1 + 381) & 1) != 0 )
  {
    v5 = a1 + 8;
    if ( !*((_DWORD *)a2 + 2) )
    {
      *(_QWORD *)&v9 = a1 + 8;
      DWORD2(v9) = 0;
      v12 = v9;
      v10 = L"a";
      v11 = 1LL;
      JsonBuilder::find<>(a1 + 8, &v9, (__int64)&v12, (__int64)&v10);
      if ( !DWORD2(v9) )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x331,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v8);
        __debugbreak();
      }
      v12 = v9;
      *a2 = *(_OWORD *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, &v10, &v12, L"ext");
    }
    v12 = *a2;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, &v9, &v12, L"cs");
    v6 = (_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 88) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v11 = 3LL;
    v10 = L"sig";
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v6 + v7) );
    return (wil::details::in1diag3 **)JsonBuilder::AddValue(
                                        v5,
                                        (unsigned int)&v12,
                                        0,
                                        (unsigned int)&v9,
                                        (__int64)&v10,
                                        245,
                                        2 * (int)v7,
                                        (__int64)v6);
  }
  return result;
}
