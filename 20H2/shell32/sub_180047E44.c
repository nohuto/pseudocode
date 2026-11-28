/*
 * XREFs of sub_180047E44 @ 0x180047E44
 * Callers:
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_6 @ 0x1801229AD (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801229AD.c)
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 *     sub_18012A96C @ 0x18012A96C (sub_18012A96C.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_18012B010 @ 0x18012B010 (sub_18012B010.c)
 *     sub_18012B5C0 @ 0x18012B5C0 (sub_18012B5C0.c)
 *     sub_18012B6CC @ 0x18012B6CC (sub_18012B6CC.c)
 *     sub_18012C3E0 @ 0x18012C3E0 (sub_18012C3E0.c)
 *     sub_18013C0C8 @ 0x18013C0C8 (sub_18013C0C8.c)
 *     sub_18013CA26 @ 0x18013CA26 (sub_18013CA26.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_38 @ 0x18013D880 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013D880.c)
 *     sub_18013E355 @ 0x18013E355 (sub_18013E355.c)
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 *     sub_1802A3D80 @ 0x1802A3D80 (sub_1802A3D80.c)
 *     sub_1802A3F50 @ 0x1802A3F50 (sub_1802A3F50.c)
 *     sub_18055CAF0 @ 0x18055CAF0 (sub_18055CAF0.c)
 *     sub_18055DD20 @ 0x18055DD20 (sub_18055DD20.c)
 *     sub_18055DD70 @ 0x18055DD70 (sub_18055DD70.c)
 *     sub_18055DE10 @ 0x18055DE10 (sub_18055DE10.c)
 *     sub_18055DE60 @ 0x18055DE60 (sub_18055DE60.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_524 @ 0x180582265 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180582265.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180047E44(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
