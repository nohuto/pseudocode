/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1800FFB94
 * Callers:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800FF84C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FFA24 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        __m128i *a8,
        __m128i *a9)
{
  char *v10; // rsi
  unsigned __int64 *v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rdi
  unsigned __int64 v14; // xmm0_8
  char *v15; // rsi
  unsigned __int64 *v16; // r12
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v20; // rdx
  size_t v21; // rcx
  _QWORD *v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rbx
  size_t v29; // rcx
  _QWORD *v30; // r12
  __m128i Src; // [rsp+20h] [rbp-58h]
  __m128i Srca; // [rsp+20h] [rbp-58h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v10 = (char *)(a1 + 16);
  v11 = (unsigned __int64 *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  Src = *a9;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = 0x7FFFFFFFFFFFFFFELL;
  v14 = _mm_srli_si128(*a9, 8).m128i_u64[0];
  if ( v14 <= v12 )
  {
    if ( v12 >= 8 )
      v10 = *(char **)v10;
    *v11 = v14;
    memmove_0(v10, (const void *)Src.m128i_i64[0], 2 * v14);
    *(_WORD *)&v10[2 * v14] = 0;
  }
  else
  {
    if ( v14 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(0LL, a2, -1LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL || (v27 = v12 >> 1, v12 > 0x7FFFFFFFFFFFFFFELL - (v12 >> 1)) )
    {
      v28 = 0x7FFFFFFFFFFFFFFELL;
    }
    else
    {
      v28 = v27 + v12;
      if ( (v14 | 7) >= v27 + v12 )
        v28 = v14 | 7;
    }
    v29 = 2 * (v28 + 1);
    if ( (unsigned __int64)(v28 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v29 = -1LL;
    v30 = std::_Allocate<16,std::_Default_allocate_traits,0>(v29);
    *v11 = v14;
    *(_QWORD *)(a1 + 40) = v28;
    memcpy_0(v30, (const void *)Src.m128i_i64[0], 2 * v14);
    *((_WORD *)v30 + v14) = 0;
    if ( v12 >= 8 )
      std::_Deallocate<16,0>(*(char **)v10, (const struct std::nothrow_t *)(2 * v12 + 2));
    *(_QWORD *)v10 = v30;
  }
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)(a1 + 56) = *a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 88) = a6;
  *(_BYTE *)(a1 + 89) = a7;
  v15 = (char *)(a1 + 96);
  v16 = (unsigned __int64 *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  Srca = *a8;
  v17 = *(_QWORD *)(a1 + 120);
  v18 = _mm_srli_si128(*a8, 8).m128i_u64[0];
  if ( v18 > v17 )
  {
    if ( v18 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v24, v23, v25, v26);
    if ( (v18 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v20 = v17 >> 1;
      if ( v17 <= 0x7FFFFFFFFFFFFFFELL - (v17 >> 1) )
      {
        v13 = v20 + v17;
        if ( (v18 | 7) >= v20 + v17 )
          v13 = v18 | 7;
      }
    }
    v21 = 2 * (v13 + 1);
    if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v21 = -1LL;
    v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(v21);
    *v16 = v18;
    *(_QWORD *)(a1 + 120) = v13;
    memcpy_0(v22, (const void *)Srca.m128i_i64[0], 2 * v18);
    *((_WORD *)v22 + v18) = 0;
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(*(char **)v15, (const struct std::nothrow_t *)(2 * v17 + 2));
    *(_QWORD *)v15 = v22;
  }
  else
  {
    if ( v17 >= 8 )
      v15 = *(char **)v15;
    *v16 = v18;
    memmove_0(v15, (const void *)Srca.m128i_i64[0], 2 * v18);
    *(_WORD *)&v15[2 * v18] = 0;
  }
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
