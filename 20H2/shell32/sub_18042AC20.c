/*
 * XREFs of sub_18042AC20 @ 0x18042AC20
 * Callers:
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18013C284 @ 0x18013C284 (sub_18013C284.c)
 *     sub_18013C876 @ 0x18013C876 (sub_18013C876.c)
 *     sub_18013C918 @ 0x18013C918 (sub_18013C918.c)
 *     sub_18013D03D @ 0x18013D03D (sub_18013D03D.c)
 *     sub_18013D57C @ 0x18013D57C (sub_18013D57C.c)
 *     sub_18058460A @ 0x18058460A (sub_18058460A.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_201 @ 0x180584B48 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_201.c)
 * Callees:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_18042AC20(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 32LL, *((_QWORD *)v1 - 1), (void (*)(void *))sub_1800AD7A0);
    sub_1801119A4(v2);
  }
}
