/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A7380
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A5F10 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // xmm0_8
  char *v8; // r14
  unsigned __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  size_t v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // r14
  __m128i Src; // [rsp+20h] [rbp-28h]

  v4 = (char *)(a1 + 2);
  v6 = a1[5];
  Src = *a2;
  v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v7 > v6 )
  {
    v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1, a2, a3, a4);
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = v6 >> 1;
      if ( v6 <= 0x7FFFFFFFFFFFFFFELL - (v6 >> 1) )
      {
        v14 = v15 + v6;
        if ( (v7 | 7) >= v15 + v6 )
          v14 = v7 | 7;
      }
    }
    v16 = 2 * (v14 + 1);
    if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v16 = -1LL;
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(v16);
    *((_QWORD *)v4 + 3) = v14;
    v18 = v17;
    *((_QWORD *)v4 + 2) = v7;
    memcpy_0(v17, (const void *)Src.m128i_i64[0], 2 * v7);
    v9 = 0LL;
    *((_WORD *)v18 + v7) = 0;
    if ( v6 >= 8 )
      std::_Deallocate<16,0>(*(char **)v4, (const struct std::nothrow_t *)(2 * v6 + 2));
    *(_QWORD *)v4 = v18;
  }
  else
  {
    v8 = (char *)(a1 + 2);
    if ( v6 >= 8 )
      v8 = *(char **)v4;
    a1[4] = v7;
    memmove_0(v8, (const void *)Src.m128i_i64[0], 2 * v7);
    v9 = 0LL;
    *(_WORD *)&v8[2 * v7] = 0;
  }
  v10 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(char **)v4;
  v11 = 0xCBF29CE484222325uLL;
  v12 = 2 * v10;
  if ( v12 )
  {
    do
    {
      v13 = (unsigned __int8)v4[v9++];
      v11 = 0x100000001B3LL * (v13 ^ v11);
    }
    while ( v9 < v12 );
  }
  a1[6] = v11;
}
