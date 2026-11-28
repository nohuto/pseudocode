/*
 * XREFs of sub_1804C0F70 @ 0x1804C0F70
 * Callers:
 *     sub_1804BF9C0 @ 0x1804BF9C0 (sub_1804BF9C0.c)
 *     sub_1804BFD20 @ 0x1804BFD20 (sub_1804BFD20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x180219D90 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_180515890 @ 0x180515890 (sub_180515890.c)
 */

__int64 __fastcall sub_1804C0F70(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v8; // [rsp+28h] [rbp-20h] BYREF

  sub_1801E7954(*(IUnknown **)(a1 + 8), 12324, a3, a2);
  v5 = sub_1801DE920(*(IUnknown **)(a1 + 8), &v8);
  if ( v5 >= 0 )
  {
    v5 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(a2, 0, (char **)&hMem);
    if ( v5 >= 0 )
    {
      v5 = sub_180515890(v8, hMem);
      if ( v5 < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
