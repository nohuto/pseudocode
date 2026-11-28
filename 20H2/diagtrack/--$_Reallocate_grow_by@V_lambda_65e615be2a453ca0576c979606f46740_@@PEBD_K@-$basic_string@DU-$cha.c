/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800EEDAC
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18001A86C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ??$append@Vsz_string_view@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBVsz_string_view@@@Z @ 0x18001BA58 (--$append@Vsz_string_view@@X@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAE.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800EED0C (--$append@V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800EEEBC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

char **__fastcall std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        char **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // rsi
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  size_t v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // r14
  char *v14; // r15
  char **result; // rax
  char *v16; // rbx

  v5 = (size_t)Src[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::string::_Xlen(Src, a2, a3, a4);
  v9 = (unsigned __int64)Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 0xF;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v6 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v6 = v11;
    }
  }
  v13 = (char *)std::allocator<char>::allocate(v11, v6 + 1);
  Src[2] = (char *)v10;
  Src[3] = (char *)v6;
  v14 = &v13[v5];
  if ( v9 >= 0x10 )
  {
    v16 = *Src;
    memcpy_0(v13, *Src, v5);
    memcpy_0(v14, a4, Size);
    v14[Size] = 0;
    std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(v9 + 1));
  }
  else
  {
    memcpy_0(v13, Src, v5);
    memcpy_0(v14, a4, Size);
    v14[Size] = 0;
  }
  result = Src;
  *Src = v13;
  return result;
}
