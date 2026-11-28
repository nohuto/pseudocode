/*
 * XREFs of ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1803FF1D4
 * Callers:
 *     ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x1803F8374 (--$_Cmp_chrange@PEBGPEBGU-$_Cmp_icase@V-$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U-$_Cmp_ic.c)
 *     ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x1803F8FB8 (--$_Same@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U-$_Cmp_icase@V-$_.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1803F9314 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1803F9454 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1803FCFC8 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1803FD050 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1803FD0D4 (-_Add_char_to_bitmap@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1803FD3F8 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FE5B4 (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1804008EC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18009DB88 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1801FC558 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801FCDFC (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Regex_traits<unsigned short>::_Getctype(__int64 a1)
{
  __int64 result; // rax
  char v3; // [rsp+40h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 8);
  if ( !result )
  {
    std::locale::locale((std::locale *)&v3, (const struct std::locale *)(a1 + 16));
    *(_QWORD *)(a1 + 8) = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v3);
    std::locale::~locale((std::locale *)&v3);
    return *(_QWORD *)(a1 + 8);
  }
  return result;
}
