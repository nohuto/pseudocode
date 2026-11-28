/*
 * XREFs of sub_1801BDBAC @ 0x1801BDBAC
 * Callers:
 *     sub_18013B1D4 @ 0x18013B1D4 (sub_18013B1D4.c)
 *     sub_18013C3FA @ 0x18013C3FA (sub_18013C3FA.c)
 *     sub_18013C53E @ 0x18013C53E (sub_18013C53E.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_29 @ 0x18013CD65 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013CD65.c)
 *     sub_18013CE7B @ 0x18013CE7B (sub_18013CE7B.c)
 *     unknown_libname_83 @ 0x18013D181 (unknown_libname_83.c)
 *     sub_18013D9C9 @ 0x18013D9C9 (sub_18013D9C9.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_1 @ 0x18013E586 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_1.c)
 *     sub_1801E5E7C @ 0x1801E5E7C (sub_1801E5E7C.c)
 *     sub_1801F0096 @ 0x1801F0096 (sub_1801F0096.c)
 *     sub_180203769 @ 0x180203769 (sub_180203769.c)
 *     sub_18020F711 @ 0x18020F711 (sub_18020F711.c)
 *     sub_18023F00D @ 0x18023F00D (sub_18023F00D.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_115 @ 0x18023F6D7 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18023F6D7.c)
 *     unknown_libname_184 @ 0x18025D3BD (unknown_libname_184.c)
 *     sub_18025D3C9 @ 0x18025D3C9 (sub_18025D3C9.c)
 *     sub_1802AF0B2 @ 0x1802AF0B2 (sub_1802AF0B2.c)
 *     sub_18032056A @ 0x18032056A (sub_18032056A.c)
 *     sub_180361492 @ 0x180361492 (sub_180361492.c)
 *     sub_1803B0290 @ 0x1803B0290 (sub_1803B0290.c)
 *     sub_1803B98CA @ 0x1803B98CA (sub_1803B98CA.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_76 @ 0x1803B98D6 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_76.c)
 *     sub_1803B9A95 @ 0x1803B9A95 (sub_1803B9A95.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_77 @ 0x1803B9AA1 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_77.c)
 *     sub_1803C5C77 @ 0x1803C5C77 (sub_1803C5C77.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_161 @ 0x18046063F (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_161.c)
 *     sub_18047A5D5 @ 0x18047A5D5 (sub_18047A5D5.c)
 *     sub_18048574B @ 0x18048574B (sub_18048574B.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_64 @ 0x180487126 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180487126.c)
 *     sub_180489CA5 @ 0x180489CA5 (sub_180489CA5.c)
 *     sub_1804958AF @ 0x1804958AF (sub_1804958AF.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

_BOOL8 __fastcall sub_1801BDBAC(void **a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
