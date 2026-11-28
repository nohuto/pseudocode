/*
 * XREFs of ?begin@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800AA1BC
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::begin(_QWORD *a1, _QWORD *a2)
{
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  *a2 = a1;
  return a2;
}
