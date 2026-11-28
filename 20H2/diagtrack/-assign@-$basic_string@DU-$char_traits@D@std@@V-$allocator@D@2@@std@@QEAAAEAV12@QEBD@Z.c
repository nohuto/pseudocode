/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x180107BD4
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18003A19C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

char **__fastcall std::string::assign(char **a1, _BYTE *Src, __int64 a3, __int64 a4)
{
  size_t v6; // rdi
  unsigned __int64 v7; // rbp
  char *v8; // rsi
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // r14

  v6 = -1LL;
  do
    ++v6;
  while ( Src[v6] );
  v7 = (unsigned __int64)a1[3];
  if ( v6 > v7 )
  {
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
      std::string::_Xlen(a1, Src, a3, a4);
    if ( (v6 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = v7 >> 1;
      if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
      {
        v10 = v11 + v7;
        if ( (v6 | 0xF) >= v11 + v7 )
          v10 = v6 | 0xF;
      }
    }
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10 + 1);
    a1[2] = (char *)v6;
    a1[3] = (char *)v10;
    v13 = v12;
    memcpy_0(v12, Src, v6);
    *((_BYTE *)v13 + v6) = 0;
    if ( v7 >= 0x10 )
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(v7 + 1));
    *a1 = (char *)v13;
  }
  else
  {
    v8 = (char *)a1;
    if ( v7 >= 0x10 )
      v8 = *a1;
    a1[2] = (char *)v6;
    memmove_0(v8, Src, v6);
    v8[v6] = 0;
  }
  return a1;
}
