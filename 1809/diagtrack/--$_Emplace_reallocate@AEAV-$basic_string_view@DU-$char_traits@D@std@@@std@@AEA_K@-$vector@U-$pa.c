/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x180107A20
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18011932C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x18011BEF8 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Emplace_reallocate<std::string_view &,unsigned __int64 &>(
        char **a1,
        char *a2,
        __m128i *a3,
        _QWORD *a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  __int64 v15; // r13
  _QWORD *v16; // r14
  __m128i v17; // xmm1
  char *v18; // r8
  char *v19; // rcx
  _QWORD *v20; // rdx
  signed __int64 v21; // rcx
  _QWORD *v22; // rdx
  signed __int64 v23; // rcx
  _QWORD *v24; // rcx
  signed __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 result; // rax
  void *v28; // [rsp+28h] [rbp-50h]
  _QWORD *v29; // [rsp+80h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v9 + v10;
    if ( v9 + v10 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v28 = v13;
  v15 = 40 * v6;
  v16 = &v13[5 * v6];
  try
  {
    v17 = *a3;
    v16[2] = 0LL;
    v16[3] = 15LL;
    *(_BYTE *)v16 = 0;
    std::string::assign((void **)v16, (const void *)v17.m128i_i64[0], _mm_srli_si128(v17, 8).m128i_u64[0]);
    v16[4] = *a4;
    v29 = v16;
    v18 = a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      if ( v19 != v18 )
      {
        v20 = v14 + 3;
        v21 = v19 - (char *)v14;
        do
        {
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 15LL;
          *((_BYTE *)v20 + v21 - 24) = 0;
          v20[1] = *(_QWORD *)((char *)v20 + v21 + 8);
          v20 += 5;
        }
        while ( (char *)v20 + v21 - 24 != v18 );
      }
    }
    else
    {
      if ( v19 != a2 )
      {
        v22 = v14 + 3;
        v23 = v19 - (char *)v14;
        do
        {
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 24);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 8);
          *(_QWORD *)((char *)v22 + v23 - 8) = 0LL;
          *(_QWORD *)((char *)v22 + v23) = 15LL;
          *((_BYTE *)v22 + v23 - 24) = 0;
          v22[1] = *(_QWORD *)((char *)v22 + v23 + 8);
          v22 += 5;
        }
        while ( (char *)v22 + v23 - 24 != a2 );
        v18 = a1[1];
      }
      v29 = v14;
      if ( a2 != v18 )
      {
        v24 = v16 + 8;
        v25 = &a2[-v15] - (char *)v14;
        do
        {
          *(v24 - 1) = 0LL;
          *v24 = 0LL;
          *(_OWORD *)(v24 - 3) = *(_OWORD *)((char *)v24 + v25 - 64);
          *(_OWORD *)(v24 - 1) = *(_OWORD *)((char *)v24 + v25 - 48);
          *(_QWORD *)((char *)v24 + v25 - 48) = 0LL;
          *(_QWORD *)((char *)v24 + v25 - 40) = 15LL;
          *((_BYTE *)v24 + v25 - 64) = 0;
          v24[1] = *(_QWORD *)((char *)v24 + v25 - 32);
          v24 += 5;
        }
        while ( (char *)v24 + v25 - 64 != v18 );
      }
    }
    std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v14, v8, v11);
    result = (__int64)&(*a1)[v15];
  }
  catch ( ... )
  {
    std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(v26, v29, v16 + 5);
    std::_Deallocate<16,0>(v28, (const struct std::nothrow_t *)(40 * v11));
    throw;
  }
  return result;
}
