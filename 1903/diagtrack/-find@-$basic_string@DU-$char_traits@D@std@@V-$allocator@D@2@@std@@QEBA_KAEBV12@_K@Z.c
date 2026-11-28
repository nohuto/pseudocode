/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800AB478
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800208A8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800ACEC4 (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18005D764 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find(__int64 *a1, __int64 a2, size_t a3)
{
  char *v3; // r9
  __int64 v4; // r10

  v3 = (char *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    v3 = *(char **)a2;
  v4 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 0x10 )
    v4 = *a1;
  return std::_Traits_find<std::char_traits<char>>(v4, a1[2], a3, v3, *(_QWORD *)(a2 + 16));
}
