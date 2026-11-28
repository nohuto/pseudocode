/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z @ 0x1800EEC18
 * Callers:
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800EF9A0 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800EEEBC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

void **__fastcall std::string::_Reallocate_grow_by<_lambda_f3a66ab6a0570788f31503db83886f49_,unsigned __int64,char const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        size_t Size)
{
  char *v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r15
  void *v16; // rbx
  void **result; // rax

  v6 = (char *)Src[2];
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v6 < a2 )
    std::string::_Xlen(Src, a2, a3, a4);
  v9 = (unsigned __int64)Src[3];
  v10 = &v6[a2];
  v11 = (unsigned __int64)&v6[a2] | 0xF;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v7 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v7 = v11;
    }
  }
  v13 = (char *)std::allocator<char>::allocate(v11, v7 + 1);
  v14 = v13;
  Src[2] = v10;
  Src[3] = (void *)v7;
  v15 = &v13[Size];
  if ( v9 < 0x10 )
  {
    memcpy_0(v13, Srca, Size);
    memcpy_0(v15, Src, (size_t)(v6 + 1));
  }
  else
  {
    v16 = *Src;
    memcpy_0(v13, Srca, Size);
    memcpy_0(v15, v16, (size_t)(v6 + 1));
    std::_Deallocate<16,0>((char *)v16, (const struct std::nothrow_t *)(v9 + 1));
  }
  result = Src;
  *Src = v14;
  return result;
}
