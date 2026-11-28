/*
 * XREFs of sub_180066004 @ 0x180066004
 * Callers:
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_1800815AC @ 0x1800815AC (sub_1800815AC.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     unknown_libname_69 @ 0x18013C92A (unknown_libname_69.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_28 @ 0x18013CC9F (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18013CC9F.c)
 *     unknown_libname_74 @ 0x18013CCD5 (unknown_libname_74.c)
 *     sub_180585EF8 @ 0x180585EF8 (sub_180585EF8.c)
 *     unknown_libname_597 @ 0x18058606E (unknown_libname_597.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_202 @ 0x18058607A (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_202.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180066004(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rbx
  void *v6; // rcx

  v2 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v2 )
    sub_1800687A0(v2);
  v3 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v3 )
    sub_1800687A0(v3);
  v4 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 8uLL, *((_QWORD *)v4 - 1), sub_18009EEF0);
    sub_1801119A4(v5, 8LL * *(_QWORD *)v5 + 8);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( *(_QWORD *)a1 )
    CoTaskMemFree(*(LPVOID *)a1);
}
