/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180400E68
 * Callers:
 *     ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@_N@Z @ 0x1803F82C4 (--$_Cmp_chrange@PEBGPEBGU-$_Cmp_collate@V-$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U-$_Cmp_.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1803FCFC8 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FE168 (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FE5B4 (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1803FF178 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(
        const struct std::locale::facet **a1,
        unsigned __int16 a2)
{
  const struct std::locale::facet *v2; // rax
  void **v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[6]; // [rsp+32h] [rbp-36h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a2;
  v2 = std::_Regex_traits<unsigned short>::_Getcoll(a1);
  (*(void (__fastcall **)(const struct std::locale::facet *, void **, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(
    v2,
    v8,
    &v6,
    v7);
  if ( v8[2] == (void *)1 )
  {
    v3 = v8;
    if ( v8[3] >= (void *)8 )
      v3 = (void **)v8[0];
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy(v8, 1, 0LL);
  return v4;
}
