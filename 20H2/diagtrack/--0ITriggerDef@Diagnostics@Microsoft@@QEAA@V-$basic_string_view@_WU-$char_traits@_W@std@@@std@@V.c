/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002E5A8
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E3B0 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D921C (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180223F64 (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i v4; // xmm0
  _QWORD *v5; // rsi
  char v6; // bl
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // xmm0_8
  void *v10; // r12
  __int64 result; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  _WORD *v15; // rax
  _WORD *v16; // r12
  const void *Src; // [rsp+20h] [rbp-38h]

  v4 = *a2;
  v5 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v6 = a3;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  Src = (const void *)v4.m128i_i64[0];
  *(_WORD *)(a1 + 16) = 0;
  v8 = *(_QWORD *)(a1 + 40);
  v9 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v9 > v8 )
  {
    v12 = 0x7FFFFFFFFFFFFFFELL;
    if ( v9 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(a1, a2, a3, a4);
    if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v13 = v8 >> 1;
      if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
      {
        v12 = v13 + v8;
        if ( (v9 | 7) >= v13 + v8 )
          v12 = v9 | 7;
      }
    }
    v14 = 2 * (v12 + 1);
    if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v14 = -1LL;
    v15 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
    v5[3] = v12;
    v16 = v15;
    v5[2] = v9;
    memcpy_0(v15, Src, 2 * v9);
    v16[v9] = 0;
    if ( v8 >= 8 )
      std::_Deallocate<16,0>(*v5, 2 * v8 + 2);
    *v5 = v16;
  }
  else
  {
    v10 = (void *)(a1 + 16);
    if ( v8 >= 8 )
      v10 = (void *)*v5;
    *(_QWORD *)(a1 + 32) = v9;
    memmove_0(v10, Src, 2 * v9);
    *((_WORD *)v10 + v9) = 0;
  }
  result = a1;
  *(_BYTE *)(a1 + 48) = v6;
  return result;
}
