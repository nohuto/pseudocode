/*
 * XREFs of sub_1800ADC00 @ 0x1800ADC00
 * Callers:
 *     sub_18013EA70 @ 0x18013EA70 (sub_18013EA70.c)
 *     sub_18035A16A @ 0x18035A16A (sub_18035A16A.c)
 *     sub_1803E05D8 @ 0x1803E05D8 (sub_1803E05D8.c)
 *     ?dtor$27@?0??_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA @ 0x1803E100E (-dtor$27@-0--_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_317 @ 0x1803E210E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803E210E.c)
 *     sub_1803E2822 @ 0x1803E2822 (sub_1803E2822.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_121 @ 0x1803E3E59 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_121.c)
 *     sub_1803E4032 @ 0x1803E4032 (sub_1803E4032.c)
 *     sub_1803E49BB @ 0x1803E49BB (sub_1803E49BB.c)
 *     sub_1803E4EE1 @ 0x1803E4EE1 (sub_1803E4EE1.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_320 @ 0x1803E5386 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803E5386.c)
 *     sub_1803E5702 @ 0x1803E5702 (sub_1803E5702.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800ADC00(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
