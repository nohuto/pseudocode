/*
 * XREFs of sub_18050EBE0 @ 0x18050EBE0
 * Callers:
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x180219D90 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_1802FAD20 @ 0x1802FAD20 (sub_1802FAD20.c)
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 *     sub_18051005C @ 0x18051005C (sub_18051005C.c)
 *     sub_1805193C0 @ 0x1805193C0 (sub_1805193C0.c)
 * Callees:
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 *     sub_1802AE998 @ 0x1802AE998 (sub_1802AE998.c)
 */

__int64 __fastcall sub_18050EBE0(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 136) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(a2);
  result = sub_1800EB844(a1, (unsigned int)v6 + v3 + 1);
  if ( (int)result >= 0 )
    return sub_1802AE998(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), (__int64)a2, v3);
  return result;
}
