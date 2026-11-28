/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180110F1C
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801948C0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194BB0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v6; // r9
  __int64 *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r11
  __int64 v10; // r8
  _WORD *v11; // r10
  int v12; // edx
  char *v13; // rcx
  bool v14; // sf
  _QWORD *result; // rax
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // r11
  bool v22; // sf
  __m128i v23; // [rsp+0h] [rbp-18h]

  v3 = *(_QWORD **)a1;
  v6 = *(_QWORD **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v7 + 25) )
  {
    v23 = *a3;
    do
    {
      v8 = v7 + 4;
      v9 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v8 = (_QWORD *)*v8;
      v10 = v7[6];
      v11 = (_WORD *)v23.m128i_i64[0];
      if ( v23.m128i_i64[1] < v9 )
        v10 = v23.m128i_i64[1];
      v12 = 0;
      if ( v10 )
      {
        v13 = (char *)v8 - v23.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v11 + (_QWORD)v13) < *v11 )
          {
            v12 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)((char *)v11 + (_QWORD)v13) > *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_14;
          --v10;
          ++v11;
        }
        v12 = 1;
      }
LABEL_14:
      v14 = v12 < 0;
      if ( !v12 )
      {
        if ( v9 < v23.m128i_i64[1] )
          goto LABEL_16;
        if ( v9 > v23.m128i_i64[1] )
        {
LABEL_19:
          v6 = v7;
          v7 = (__int64 *)*v7;
          continue;
        }
        v14 = 0;
      }
      if ( !v14 )
        goto LABEL_19;
LABEL_16:
      v7 = (__int64 *)v7[2];
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( v6 != v3 )
  {
    v16 = v6 + 4;
    v17 = v6[6];
    if ( v6[7] >= 8uLL )
      v16 = (_QWORD *)*v16;
    v18 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v19 = v18;
    if ( v17 < v18 )
      v19 = v6[6];
    v20 = 0;
    if ( v19 )
    {
      v21 = a3->m128i_i64[0] - (_QWORD)v16;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v16 + v21) < *(_WORD *)v16 )
        {
          v20 = -1;
          goto LABEL_35;
        }
        if ( *(_WORD *)((char *)v16 + v21) > *(_WORD *)v16 )
          break;
        if ( v19 == 1 )
          goto LABEL_35;
        --v19;
        v16 = (_QWORD *)((char *)v16 + 2);
      }
      v20 = 1;
    }
LABEL_35:
    v22 = v20 < 0;
    if ( !v20 )
    {
      if ( v18 > v17 )
        goto LABEL_23;
      if ( v18 < v17 )
        goto LABEL_22;
      v22 = 0;
    }
    if ( !v22 )
      goto LABEL_23;
  }
LABEL_22:
  v6 = v3;
LABEL_23:
  result = a2;
  *a2 = v6;
  return result;
}
