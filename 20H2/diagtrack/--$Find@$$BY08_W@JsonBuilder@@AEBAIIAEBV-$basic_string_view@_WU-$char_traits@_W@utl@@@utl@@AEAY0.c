/*
 * XREFs of ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1802239F0
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x180128998 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x180223AFC (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CA554 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CC260 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9]>(__int64 *a1, unsigned int a2, __m128i *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  result = JsonBuilder::FindImpl(a1, a2, a3);
  if ( (_DWORD)result )
  {
    v8.m128i_i64[0] = a4;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a4 + 2 * v7) );
    v8.m128i_i64[1] = v7;
    return JsonBuilder::Find<>(a1, result, &v8);
  }
  return result;
}
