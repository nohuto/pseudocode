/*
 * XREFs of ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C0AB0
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801BDF50 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801BBE40 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1801F3750 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 */

__int64 __fastcall UtcJsonEtwReader::PushBackPartAHash(__int64 a1, int a2, int a3, __int128 *a4)
{
  char v7; // al
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = *a4;
  v7 = UtcJsonEtwReader::ComputeHash(a1, &v9, 0);
  return JsonPushBackPrintf(*(_QWORD *)(a1 + 40), a2, a3, (unsigned int)L"%I64u", v7);
}
