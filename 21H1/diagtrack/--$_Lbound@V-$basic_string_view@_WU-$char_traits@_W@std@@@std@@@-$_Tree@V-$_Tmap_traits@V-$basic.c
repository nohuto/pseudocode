/*
 * XREFs of ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180078C64
 * Callers:
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180078758 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 * Callees:
 *     ?_Key@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@Z @ 0x180078D5C (-_Key@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Getcomp@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAAEBU?$less@X@2@XZ @ 0x180078D78 (-_Getcomp@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Lbound<std::wstring_view>(
        __int64 *a1,
        __m128i *a2)
{
  __int64 *v2; // rsi
  __int64 *v5; // rbx
  int v6; // eax
  bool v7; // sf
  char *v8; // rdi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  unsigned __int64 v12; // xmm0_8
  signed __int64 v13; // rdi

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v8 = (char *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Key(
                   a1,
                   v5);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
    v9 = *((_QWORD *)v8 + 2);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(char **)v8;
    v10 = v9;
    v11 = (char *)a2->m128i_i64[0];
    v12 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( v12 < v9 )
      v10 = v12;
    v6 = 0;
    if ( v10 )
    {
      v13 = v8 - v11;
      while ( 1 )
      {
        if ( *(_WORD *)&v11[v13] < *(_WORD *)v11 )
        {
          v6 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v11[v13] > *(_WORD *)v11 )
          break;
        if ( v10 == 1 )
          goto LABEL_3;
        --v10;
        v11 += 2;
      }
      v6 = 1;
    }
LABEL_3:
    v7 = v6 < 0;
    if ( v6 )
      goto LABEL_4;
    if ( v9 > v12 )
    {
LABEL_5:
      v2 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      if ( v9 < v12 )
        goto LABEL_17;
      v7 = 0;
LABEL_4:
      if ( !v7 )
        goto LABEL_5;
LABEL_17:
      v5 = (__int64 *)v5[2];
    }
  }
  return v2;
}
