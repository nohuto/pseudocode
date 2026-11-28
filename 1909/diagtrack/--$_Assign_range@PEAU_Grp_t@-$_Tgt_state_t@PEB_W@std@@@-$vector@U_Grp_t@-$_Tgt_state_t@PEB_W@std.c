/*
 * XREFs of ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@0Uforward_iterator_tag@1@@Z @ 0x18017A118
 * Callers:
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017CF10 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x180067288 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18012BF80 (-_Buy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

char *__fastcall std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Assign_range<std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
        void **a1,
        void *a2,
        __int64 a3)
{
  char *v3; // rbp
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // r9
  void *v13; // rdx
  void *v14; // r8
  __int64 v15; // rsi
  char *result; // rax

  v3 = (char *)*a1;
  v4 = (a3 - (__int64)a2) >> 4;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v4 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(
           a1,
           (a3 - (__int64)a2) >> 4);
    if ( v3 )
      std::_Deallocate<16,0>(v3, 16 * v10);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Buy(a1, v9);
    v12 = *a1;
    v13 = a2;
    goto LABEL_9;
  }
  v14 = *a1;
  if ( v4 > v5 )
  {
    v15 = (__int64)a2 + 16 * v5;
    std::_Move_unchecked<_GUID *,_GUID *>(a2, v15, v14);
    v12 = a1[1];
    v13 = (void *)v15;
LABEL_9:
    result = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v11, v13, a3, v12);
    a1[1] = result;
    return result;
  }
  result = std::_Move_unchecked<_GUID *,_GUID *>(a2, a3, v14);
  a1[1] = &v3[16 * v4];
  return result;
}
