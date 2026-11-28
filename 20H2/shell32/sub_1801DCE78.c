/*
 * XREFs of sub_1801DCE78 @ 0x1801DCE78
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_9 @ 0x18013B9BF (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_9.c)
 * Callees:
 *     SHELL32_99 @ 0x180045740 (SHELL32_99.c)
 */

void __fastcall sub_1801DCE78(__int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    SHELL32_99(*(HWND *)(*(_QWORD *)v1 + 8LL), 0);
  }
}
