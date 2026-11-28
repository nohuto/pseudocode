/*
 * XREFs of ?resize@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C7C0
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x18007B344 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?_Reserve@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18025C2C0 (-_Reserve@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std.c)
 *     ?erase@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x18025C3A8 (-erase@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@Q.c)
 */

unsigned __int64 __fastcall std::vector<CHX_MTF_DS::UDPLexTerm *>::resize(char *a1, unsigned __int64 a2)
{
  char *v4; // r9
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // rax
  char *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v4 = (char *)*((_QWORD *)a1 + 1);
  v5 = *(_QWORD *)a1;
  result = (__int64)&v4[-v5] >> 3;
  if ( a2 < result )
    return (unsigned __int64)std::vector<CHX_MTF_DS::UDPLexTerm *>::erase(a1, &v8, (char *)(v5 + 8 * a2), v4);
  if ( result < a2 )
  {
    std::vector<CHX_MTF_DS::UDPLexTerm *>::_Reserve(a1, a2 - result);
    v7 = (__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3;
    if ( a2 != v7 )
      memset_0(*((void **)a1 + 1), 0, 8 * (a2 - v7));
    result = *((_QWORD *)a1 + 1) + 8 * (a2 - ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3));
    *((_QWORD *)a1 + 1) = result;
  }
  return result;
}
