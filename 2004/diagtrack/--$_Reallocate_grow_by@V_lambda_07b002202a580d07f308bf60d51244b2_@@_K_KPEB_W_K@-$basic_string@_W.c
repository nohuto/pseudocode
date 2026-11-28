/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_07b002202a580d07f308bf60d51244b2_@@_K2PEB_W2@Z @ 0x18016D7AC
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800B4D04 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x1800A72F0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800F53F0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     ??R_lambda_07b002202a580d07f308bf60d51244b2_@@QEBAXQEA_WQEB_W_K2212@Z @ 0x18016DDC4 (--R_lambda_07b002202a580d07f308bf60d51244b2_@@QEBAXQEA_WQEB_W_K2212@Z.c)
 */

char **__fastcall std::wstring::_Reallocate_grow_by<_lambda_07b002202a580d07f308bf60d51244b2_,unsigned __int64,unsigned __int64,wchar_t const *,unsigned __int64>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *v7; // r14
  unsigned __int64 v10; // r12
  char *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbp
  char *v17; // rbx
  char **result; // rax

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 )
    std::string::_Xlen();
  v10 = (unsigned __int64)a1[3];
  v11 = &v7[a2];
  v12 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v7[a2]);
  v14 = (char *)std::allocator<wchar_t>::allocate(v13, v12 + 1);
  a1[2] = v11;
  v16 = v14;
  a1[3] = (char *)v12;
  if ( v10 < 8 )
  {
    _lambda_07b002202a580d07f308bf60d51244b2_::operator()(v15, v14, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = *a1;
    _lambda_07b002202a580d07f308bf60d51244b2_::operator()(v15, v14, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  result = a1;
  *a1 = v16;
  return result;
}
