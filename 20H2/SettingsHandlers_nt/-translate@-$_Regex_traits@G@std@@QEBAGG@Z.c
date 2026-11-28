/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800DAA60
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D8B40 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D9458 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D9A00 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGV?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x1800D9D58 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGV-$.c)
 *     ??$_Compare@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@V?$regex_traits@G@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@_N@Z @ 0x1800D9F04 (--$_Compare@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@V-$.c)
 * Callees:
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1800DAEBC (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rax
  void **v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[6]; // [rsp+32h] [rbp-36h] BYREF
  void *v8[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-18h]

  v6 = a2;
  v2 = std::_Regex_traits<unsigned short>::_Getcoll();
  (*(void (__fastcall **)(__int64, void **, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v8, &v6, v7);
  if ( v8[2] == (void *)1 )
  {
    v3 = v8;
    if ( v9 >= 8 )
      v3 = (void **)v8[0];
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return v4;
}
