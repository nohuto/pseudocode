/*
 * XREFs of sub_180078D88 @ 0x180078D88
 * Callers:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_18013C75F @ 0x18013C75F (sub_18013C75F.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_12 @ 0x18013CFF3 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18013CFF3.c)
 *     sub_1801ED740 @ 0x1801ED740 (sub_1801ED740.c)
 *     ?dtor$0@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA @ 0x1801ED94E (-dtor$0@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 *     sub_1801EEC20 @ 0x1801EEC20 (sub_1801EEC20.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_86 @ 0x1801EECD7 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801EECD7.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     unknown_libname_148 @ 0x1801FEADE (unknown_libname_148.c)
 *     sub_18026227C @ 0x18026227C (sub_18026227C.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_55 @ 0x1802624F2 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_55.c)
 *     sub_1804301A4 @ 0x1804301A4 (sub_1804301A4.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_365 @ 0x1804302F5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804302F5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078D88(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(*(HCURSOR *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return sub_18001DEC0((__int64 *)a1);
}
