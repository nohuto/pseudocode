/*
 * XREFs of ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1803FA12C
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1803F8C34 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FD8D8 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Better_match@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NXZ @ 0x1803FDC1C (-_Better_match@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NXZ.c)
 *     ?_Do_capture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FE528 (-_Do_capture_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<bool>::operator[](__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r9

  v3 = *a1;
  if ( a3 >= 0 )
    v4 = v3 + 4 * ((unsigned __int64)a3 >> 5);
  else
    v4 = v3 - (4 * ((unsigned __int64)~a3 >> 5) + 4);
  *a2 = v4;
  a2[1] = a3 & 0x1F;
  return a2;
}
