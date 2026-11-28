/*
 * XREFs of ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800FC6B0
 * Callers:
 *     ??$?RAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801A34EC (--$-RAEBVsz_wstring_view@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-.c)
 *     ??$_Lbound@Vsz_wstring_view@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBVsz_wstring_view@@@Z @ 0x1801A6D74 (--$_Lbound@Vsz_wstring_view@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1801A7698 (--$find@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::operator<<wchar_t,std::char_traits<wchar_t>,1>(_QWORD *a1, __m128i *a2)
{
  unsigned __int64 v2; // r11
  unsigned __int64 v4; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // xmm0_8
  int v7; // r10d
  __int64 v8; // r9
  unsigned __int16 v9; // dx

  v2 = a1[1];
  v4 = v2;
  v5 = (unsigned __int16 *)a2->m128i_i64[0];
  v6 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v6 < v2 )
    v4 = v6;
  v7 = 0;
  if ( v4 )
  {
    v8 = *a1 - (_QWORD)v5;
    while ( 1 )
    {
      v9 = *(unsigned __int16 *)((char *)v5 + v8);
      if ( v9 < *v5 )
      {
        v7 = -1;
        goto LABEL_10;
      }
      if ( v9 > *v5 )
        break;
      if ( v4 == 1 )
        goto LABEL_10;
      --v4;
      ++v5;
    }
    v7 = 1;
  }
LABEL_10:
  if ( v7 )
    return v7 < 0;
  if ( v2 >= v6 )
  {
    v7 = v2 > v6;
    return v7 < 0;
  }
  return 1LL;
}
