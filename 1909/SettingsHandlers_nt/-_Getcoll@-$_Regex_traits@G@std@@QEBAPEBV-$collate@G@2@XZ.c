/*
 * XREFs of ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1801309FC
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18012C608 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012C748 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180133490 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001CD48 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800B77F4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x18012C89C (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct std::locale::facet *__fastcall std::_Regex_traits<unsigned short>::_Getcoll(
        const struct std::locale::facet **a1)
{
  const struct std::locale::facet *result; // rax
  char v3; // [rsp+40h] [rbp+8h] BYREF

  result = *a1;
  if ( !*a1 )
  {
    std::locale::locale((std::locale *)&v3, (const struct std::locale *)(a1 + 2));
    *a1 = std::use_facet<std::collate<unsigned short>>((std::locale *)&v3);
    std::locale::~locale((std::locale *)&v3);
    return *a1;
  }
  return result;
}
