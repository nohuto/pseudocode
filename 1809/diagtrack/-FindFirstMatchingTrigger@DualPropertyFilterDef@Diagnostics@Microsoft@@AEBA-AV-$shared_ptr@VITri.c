/*
 * XREFs of ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x180162454
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1801625A0 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005CD44 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005D350 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tr_ea_18005D350.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3,
        unsigned __int16 **a4,
        char a5)
{
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  _BYTE *v14; // rdi
  _BYTE *v15; // rbp
  volatile signed __int32 **v16; // rbx
  volatile signed __int32 *v17; // rcx
  char v18; // dl
  __int64 v19; // rax

  v9 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::_Lbound<std::wstring_view>(
         (__int64)a3,
         a4);
  v11 = v9;
  if ( v9 == *a3
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          v10,
                          (__m128i *)a4,
                          (__int64)(v9 + 4)) )
  {
    v11 = *a3;
  }
  if ( v11 == *a3 )
    goto LABEL_18;
  if ( *(_BYTE *)(a1 + 57) == *(_BYTE *)(a1 + 201) )
  {
    v12 = v11[8];
    if ( (v11[9] - v12) / 24 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      v13 = *(_QWORD *)(v12 + 16);
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
        v13 = *(_QWORD *)(v12 + 16);
      }
      *a2 = *(_QWORD *)(v12 + 8);
      a2[1] = v13;
      return a2;
    }
  }
  v14 = (_BYTE *)v11[8];
  v15 = (_BYTE *)v11[9];
  if ( v14 == v15 )
  {
LABEL_18:
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  v16 = (volatile signed __int32 **)(v14 + 16);
  while ( 1 )
  {
    v17 = *v16;
    v18 = *v14;
    if ( *v16 )
    {
      _InterlockedIncrement(v17 + 2);
      v17 = *v16;
    }
    v19 = (__int64)*(v16 - 1);
    if ( v18 == a5 )
      break;
    if ( v17 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
    v14 += 24;
    v16 += 3;
    if ( v14 == v15 )
      goto LABEL_18;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v17 )
    _InterlockedIncrement(v17 + 2);
  *a2 = v19;
  a2[1] = v17;
  if ( v17 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
  return a2;
}
