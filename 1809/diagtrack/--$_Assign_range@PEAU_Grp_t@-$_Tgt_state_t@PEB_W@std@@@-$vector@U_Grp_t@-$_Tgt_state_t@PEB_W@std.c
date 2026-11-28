/*
 * XREFs of ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0Uforward_iterator_tag@1@@Z @ 0x180173E98
 * Callers:
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176CD8 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAA_N_K@Z @ 0x18012BC08 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Assign_range<std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
        void **a1,
        char *a2,
        __int64 a3)
{
  char *v3; // rsi
  size_t v4; // r15
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  char *v12; // rbx
  char *result; // rax
  void *v14; // rcx
  size_t v15; // r14
  char *v16; // rbx
  size_t v17; // r12

  v3 = (char *)*a1;
  v4 = a3 - (_QWORD)a2;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v6 = (a3 - (__int64)a2) >> 4;
  if ( v6 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
  {
    if ( v6 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(
            a1,
            (a3 - (__int64)a2) >> 4);
    if ( v3 )
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)(16 * v11));
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy(
      a1,
      v10);
    v12 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    result = &v12[v4];
    goto LABEL_9;
  }
  v14 = *a1;
  if ( v6 > v5 )
  {
    v15 = 16 * v5;
    memmove_0(v14, a2, v15);
    v16 = (char *)a1[1];
    v17 = a3 - (_QWORD)&a2[v15];
    memmove_0(v16, &a2[v15], v17);
    result = &v16[v17];
LABEL_9:
    a1[1] = result;
    return result;
  }
  result = (char *)memmove_0(v14, a2, a3 - (_QWORD)a2);
  a1[1] = &v3[16 * v6];
  return result;
}
