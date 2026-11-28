/*
 * XREFs of sub_1801E3784 @ 0x1801E3784
 * Callers:
 *     sub_18013BE8C @ 0x18013BE8C (sub_18013BE8C.c)
 *     sub_18013C813 @ 0x18013C813 (sub_18013C813.c)
 *     sub_18013D9ED @ 0x18013D9ED (sub_18013D9ED.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_67 @ 0x1801E6204 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801E6204.c)
 *     unknown_libname_679 @ 0x180211221 (unknown_libname_679.c)
 *     sub_180279D10 @ 0x180279D10 (sub_180279D10.c)
 *     sub_1802974E2 @ 0x1802974E2 (sub_1802974E2.c)
 *     sub_18039A6F2 @ 0x18039A6F2 (sub_18039A6F2.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 */

void __fastcall sub_1801E3784(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    sub_180058D2C(*(void ***)a1, *(void **)(a1 + 8));
}
