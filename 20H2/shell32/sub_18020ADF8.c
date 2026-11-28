/*
 * XREFs of sub_18020ADF8 @ 0x18020ADF8
 * Callers:
 *     sub_18013B868 @ 0x18013B868 (sub_18013B868.c)
 *     unknown_libname_762 @ 0x1803C749F (unknown_libname_762.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_136 @ 0x1803FC2D2 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_136.c)
 *     unknown_libname_403 @ 0x1803FC2EA (unknown_libname_403.c)
 *     sub_1803FD245 @ 0x1803FD245 (sub_1803FD245.c)
 *     sub_1803FD251 @ 0x1803FD251 (sub_1803FD251.c)
 *     sub_1803FDC62 @ 0x1803FDC62 (sub_1803FDC62.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_92 @ 0x1803FDC6E (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_92.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_341 @ 0x1803FDF5F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803FDF5F.c)
 *     sub_180501B7F @ 0x180501B7F (sub_180501B7F.c)
 *     sub_180501DC3 @ 0x180501DC3 (sub_180501DC3.c)
 *     sub_180502A31 @ 0x180502A31 (sub_180502A31.c)
 *     sub_180505BD5 @ 0x180505BD5 (sub_180505BD5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18020ADF8(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
