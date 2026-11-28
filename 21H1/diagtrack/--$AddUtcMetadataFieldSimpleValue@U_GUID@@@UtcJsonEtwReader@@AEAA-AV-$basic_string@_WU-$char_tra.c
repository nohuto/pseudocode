/*
 * XREFs of ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180076858
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180075D10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18013E360 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        char *Src)
{
  char **v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  int v10[6]; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  v6 = (__int64)Src;
  v7 = a3;
  if ( *(_DWORD *)(a1 + 292) )
  {
    if ( !Src )
    {
      v6 = _o_terminate(a1, a2, a3);
      __debugbreak();
    }
    *(_QWORD *)v10 = 16LL;
    *(_QWORD *)&v10[2] = v6;
    UtcJsonEtwReader::PushBackPartCHash(a1, v7, v5, v10);
  }
  else
  {
    JsonBuilder::AddValue(*(char ***)(a1 + 40), v10, 0, a3, a4, 0xFBu, 0x10u, Src);
  }
  std::wstring::wstring(a2, (__int64)&unk_18037EA48);
  return a2;
}
