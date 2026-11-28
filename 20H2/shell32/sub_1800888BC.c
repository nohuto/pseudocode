/*
 * XREFs of sub_1800888BC @ 0x1800888BC
 * Callers:
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 *     sub_1800C81D0 @ 0x1800C81D0 (sub_1800C81D0.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_11 @ 0x18013CF44 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18013CF44.c)
 *     sub_18013D7AA @ 0x18013D7AA (sub_18013D7AA.c)
 *     sub_18013DCE6 @ 0x18013DCE6 (sub_18013DCE6.c)
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 *     sub_1801CD771 @ 0x1801CD771 (sub_1801CD771.c)
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 *     sub_1801CDC05 @ 0x1801CDC05 (sub_1801CDC05.c)
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_1801F6F13 @ 0x1801F6F13 (sub_1801F6F13.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_39 @ 0x1801F6F43 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_39.c)
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_40 @ 0x1801F7155 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_40.c)
 *     sub_180264E87 @ 0x180264E87 (sub_180264E87.c)
 *     sub_1802F1130 @ 0x1802F1130 (sub_1802F1130.c)
 *     sub_1802F12F7 @ 0x1802F12F7 (sub_1802F12F7.c)
 *     sub_1802F35A0 @ 0x1802F35A0 (sub_1802F35A0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_180 @ 0x1802F364A (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802F364A.c)
 *     sub_180325F00 @ 0x180325F00 (sub_180325F00.c)
 *     ?dtor$1@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_5 @ 0x1803260F9 (-dtor$1@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_1803260F9.c)
 *     sub_180327FF4 @ 0x180327FF4 (sub_180327FF4.c)
 *     sub_1803280E0 @ 0x1803280E0 (sub_1803280E0.c)
 *     sub_1803280EC @ 0x1803280EC (sub_1803280EC.c)
 *     sub_1803B10AA @ 0x1803B10AA (sub_1803B10AA.c)
 *     sub_18041EBC0 @ 0x18041EBC0 (sub_18041EBC0.c)
 *     sub_18041ECA3 @ 0x18041ECA3 (sub_18041ECA3.c)
 *     sub_1804E2F2C @ 0x1804E2F2C (sub_1804E2F2C.c)
 *     sub_1804E307F @ 0x1804E307F (sub_1804E307F.c)
 *     sub_1804EBE30 @ 0x1804EBE30 (sub_1804EBE30.c)
 *     sub_1804EC8C1 @ 0x1804EC8C1 (sub_1804EC8C1.c)
 *     sub_1804F4420 @ 0x1804F4420 (sub_1804F4420.c)
 *     sub_1804F462A @ 0x1804F462A (sub_1804F462A.c)
 *     ?dtor$1@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_12 @ 0x1804F4642 (-dtor$1@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_1804F4642.c)
 *     sub_1804F6444 @ 0x1804F6444 (sub_1804F6444.c)
 *     sub_1804F66B7 @ 0x1804F66B7 (sub_1804F66B7.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800888BC(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
