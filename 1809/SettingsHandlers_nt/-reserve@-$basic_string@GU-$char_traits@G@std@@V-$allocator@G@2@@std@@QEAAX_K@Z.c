/*
 * XREFs of ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800B6B40
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x180098538 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180098538.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800985EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800985EC.c)
 *     ?ChineseLiteralRead@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180137394 (-ChineseLiteralRead@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025B364 (-Parse@UDPMacro@CHX_MTF_DS@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?get_clean_key@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025C424 (-get_clean_key@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18025C4F0 (-get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18000DC50 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 */

void __fastcall std::wstring::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rbx
  bool v4; // cf

  v2 = a1[2];
  v3 = a1;
  if ( v2 <= a2 && a1[3] != a2 && std::wstring::_Grow(a1, a2, 1) )
  {
    v4 = v3[3] < 8uLL;
    v3[2] = v2;
    if ( !v4 )
      v3 = (_QWORD *)*v3;
    *((_WORD *)v3 + v2) = 0;
  }
}
