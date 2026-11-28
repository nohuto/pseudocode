/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F3E20
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F29B0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(_QWORD *a1, __m128i *a2)
{
  char *v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // xmm0_8
  char *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  size_t v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  __m128i Src; // [rsp+20h] [rbp-28h]

  v2 = (char *)(a1 + 2);
  v4 = a1[5];
  Src = *a2;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 > v4 )
  {
    v12 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1);
    if ( (v5 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v13 = v4 >> 1;
      if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
      {
        v12 = v13 + v4;
        if ( (v5 | 7) >= v13 + v4 )
          v12 = v5 | 7;
      }
    }
    v14 = 2 * (v12 + 1);
    if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v14 = -1LL;
    v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
    *((_QWORD *)v2 + 3) = v12;
    v16 = v15;
    *((_QWORD *)v2 + 2) = v5;
    memcpy_0(v15, (const void *)Src.m128i_i64[0], 2 * v5);
    v7 = 0LL;
    *((_WORD *)v16 + v5) = 0;
    if ( v4 >= 8 )
      std::_Deallocate<16,0>(*(char **)v2, (const struct std::nothrow_t *)(2 * v4 + 2));
    *(_QWORD *)v2 = v16;
  }
  else
  {
    v6 = (char *)(a1 + 2);
    if ( v4 >= 8 )
      v6 = *(char **)v2;
    a1[4] = v5;
    memmove_0(v6, (const void *)Src.m128i_i64[0], 2 * v5);
    v7 = 0LL;
    *(_WORD *)&v6[2 * v5] = 0;
  }
  v8 = *((_QWORD *)v2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(char **)v2;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = (unsigned __int8)v2[v7++];
      v9 = 0x100000001B3LL * (v11 ^ v9);
    }
    while ( v7 < v10 );
  }
  a1[6] = v9;
}
