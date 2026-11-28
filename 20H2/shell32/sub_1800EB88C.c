/*
 * XREFs of sub_1800EB88C @ 0x1800EB88C
 * Callers:
 *     sub_18009E380 @ 0x18009E380 (sub_18009E380.c)
 *     sub_1800EB448 @ 0x1800EB448 (sub_1800EB448.c)
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 *     sub_1801C7FD8 @ 0x1801C7FD8 (sub_1801C7FD8.c)
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     ShellExec_RunDLLA @ 0x1801E1C00 (ShellExec_RunDLLA.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x180219D90 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_1802FAD20 @ 0x1802FAD20 (sub_1802FAD20.c)
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EB88C(_WORD *a1)
{
  _WORD *v2; // rcx
  __int64 result; // rax

  v2 = (_WORD *)*((_QWORD *)a1 + 17);
  if ( v2 != a1 )
    LocalFree(v2);
  result = 0LL;
  *((_QWORD *)a1 + 17) = a1;
  *a1 = 0;
  *((_DWORD *)a1 + 36) = 65;
  return result;
}
