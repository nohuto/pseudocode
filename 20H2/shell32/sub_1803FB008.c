/*
 * XREFs of sub_1803FB008 @ 0x1803FB008
 * Callers:
 *     sub_1803FC2DE @ 0x1803FC2DE (sub_1803FC2DE.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_138 @ 0x1803FD239 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_138.c)
 *     unknown_libname_406 @ 0x1803FDC56 (unknown_libname_406.c)
 *     sub_1803FDF53 @ 0x1803FDF53 (sub_1803FDF53.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall sub_1803FB008(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 528);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 536) )
    {
      ReleaseMutex(v2);
      *(_BYTE *)(a1 + 536) = 0;
      v2 = *(void **)(a1 + 528);
    }
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 528) = 0LL;
  }
  return result;
}
