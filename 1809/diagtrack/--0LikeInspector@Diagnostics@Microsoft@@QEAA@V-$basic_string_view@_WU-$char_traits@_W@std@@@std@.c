/*
 * XREFs of ??0LikeInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022C93C
 * Callers:
 *     ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEA_N@Z @ 0x18022C5DC (--$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CB_W$$QEA_N@Z @ 0x18022FC48 (--$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA-AV-$unique_ptr@V.c)
 * Callees:
 *     ??0IStringInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022C8B0 (--0IStringInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::LikeInspector::LikeInspector(_QWORD *a1, __m128i *a2, char a3)
{
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::IStringInspector::IStringInspector((__int64)a1, &v5, a3);
  *a1 = &Microsoft::Diagnostics::LikeInspector::`vftable';
  return a1;
}
