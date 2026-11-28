/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@_K1AEBV?$allocator@D@1@@Z @ 0x1800F7944
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800F7148 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800F8648 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 */

char **__fastcall std::string::string(char **a1, _QWORD *a2, __int64 a3, size_t a4)
{
  _QWORD *v4; // rdi
  size_t v8; // r8

  a1[2] = 0LL;
  v4 = a2;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = 0;
  std::_String_val<std::_Simple_types<char>>::_Check_offset(a2, a3);
  v8 = v4[2] - a3;
  if ( v8 >= a4 )
    v8 = a4;
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  std::string::assign(a1, (char *)v4 + a3, v8);
  return a1;
}
