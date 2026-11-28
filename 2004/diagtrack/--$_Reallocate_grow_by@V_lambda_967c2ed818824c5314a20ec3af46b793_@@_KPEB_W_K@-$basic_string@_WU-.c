/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x1800A7198
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800A7084 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x1800A72F0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??R_lambda_967c2ed818824c5314a20ec3af46b793_@@QEBAXQEA_WQEB_W_K212@Z @ 0x1800A737C (--R_lambda_967c2ed818824c5314a20ec3af46b793_@@QEBAXQEA_WQEB_W_K212@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Reallocate_grow_by<_lambda_967c2ed818824c5314a20ec3af46b793_,unsigned __int64,wchar_t const *,unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Src,
        __int64 a6)
{
  __int64 v6; // r12
  __int64 v7; // rbx
  unsigned __int64 v10; // rbp
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // r15
  char *v17; // rsi

  v6 = *(_QWORD *)(a1 + 16);
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < a2 )
    std::string::_Xlen(a1);
  v10 = *(_QWORD *)(a1 + 24);
  v11 = v6 + a2;
  v12 = (v6 + a2) | 7;
  if ( v12 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v13 = v10 >> 1;
    if ( v10 <= 0x7FFFFFFFFFFFFFFELL - (v10 >> 1) )
    {
      v7 = v13 + v10;
      if ( v12 >= v13 + v10 )
        v7 = v12;
    }
  }
  v14 = (char *)std::allocator<wchar_t>::allocate(v12, v7 + 1);
  *(_QWORD *)(a1 + 16) = v11;
  v16 = v14;
  *(_QWORD *)(a1 + 24) = v7;
  if ( v10 < 8 )
  {
    _lambda_967c2ed818824c5314a20ec3af46b793_::operator()(v15, v14, a1, v6, a4, Src, a6);
  }
  else
  {
    v17 = *(char **)a1;
    memcpy_0(v14, *(const void **)a1, 2 * a4);
    memcpy_0(&v16[2 * a4], Src, 2 * a6);
    memcpy_0(&v16[2 * a6 + 2 * a4], &v17[2 * a4], 2 * (v6 - a4) + 2);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  *(_QWORD *)a1 = v16;
  return a1;
}
