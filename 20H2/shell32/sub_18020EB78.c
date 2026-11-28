/*
 * XREFs of sub_18020EB78 @ 0x18020EB78
 * Callers:
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x180219D90 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_1802A95A8 @ 0x1802A95A8 (sub_1802A95A8.c)
 *     sub_18031FA1C @ 0x18031FA1C (sub_18031FA1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020EB78(__int64 a1, unsigned int a2, unsigned __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_18020F1A4(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
