/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_14 @ 0x1802351A8
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_114 @ 0x180237A3E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180237A3E.c)
 * Callees:
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B3960;
  sub_18021E2E0(a1);
  return sub_18021D8F8((__int64)a1);
}
