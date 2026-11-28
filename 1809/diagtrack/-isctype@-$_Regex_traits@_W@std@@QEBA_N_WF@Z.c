/*
 * XREFs of ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180182D7C
 * Callers:
 *     ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18017EFD4 (-_Add_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV-$_Node_class@_WV-$regex_tra.c)
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180180838 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x180182040 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Regex_traits<wchar_t>::isctype(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  char v4; // al
  char v5; // cl

  if ( a3 != 0xFFFF )
    return std::ctype<wchar_t>::is(*(_QWORD *)(a1 + 8), a3, a2);
  if ( a2 == 95 )
    return 1;
  v4 = std::ctype<wchar_t>::is(*(_QWORD *)(a1 + 8), 263LL, a2);
  v5 = 0;
  if ( v4 )
    return 1;
  return v5;
}
