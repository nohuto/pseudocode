/*
 * XREFs of ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180140148
 * Callers:
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x180067BC0 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     _lambda_a8044026208cc5b9d391f02ed855583c_::operator() @ 0x1801F68CC (_lambda_a8044026208cc5b9d391f02ed855583c_--operator().c)
 * Callees:
 *     ?_Check_offset_exclusive@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180140180 (-_Check_offset_exclusive@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

char *__fastcall std::wstring::at(_QWORD *a1, __int64 a2)
{
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset_exclusive();
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + 2 * a2;
}
