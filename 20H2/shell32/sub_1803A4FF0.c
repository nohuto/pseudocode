/*
 * XREFs of sub_1803A4FF0 @ 0x1803A4FF0
 * Callers:
 *     unknown_libname_338 @ 0x1803A575A (unknown_libname_338.c)
 *     unknown_libname_516 @ 0x18049D217 (unknown_libname_516.c)
 *     sub_18049EC04 @ 0x18049EC04 (sub_18049EC04.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_181 @ 0x18049F07C (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_181.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803A4FF0(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      LODWORD(v3->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
    *a1 = 0LL;
  }
}
