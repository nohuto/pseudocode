/*
 * XREFs of ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180211DBC
 * Callers:
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180013D50 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180014B24 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180015784 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180015EBC (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x18011A29C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??$_Cmp_chrange@PEB_WPEB_WU?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U?$_Cmp_collate@V?$regex_traits@_W@std@@@0@@Z @ 0x1802085F8 (--$_Cmp_chrange@PEB_WPEB_WU-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@@std@@YAPEB_WPEB_W000U-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Regex_traits<wchar_t>::translate(__int64 *a1, unsigned __int16 a2)
{
  __int64 v2; // rcx
  char **v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[6]; // [rsp+32h] [rbp-36h] BYREF
  char *v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v6 = a2;
  (*(void (__fastcall **)(__int64, char **, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v8, &v6, v7);
  if ( v8[2] == (char *)1 )
  {
    v3 = v8;
    if ( v8[3] >= (char *)8 )
      v3 = (char **)v8[0];
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy_deallocate(v8);
  return v4;
}
