/*
 * XREFs of ?at@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180066AA0
 * Callers:
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180066988 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801C37D4 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

_QWORD *__fastcall std::map<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::at(
        _QWORD *a1,
        const void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  const void *v6; // rdx
  const void *v7; // rcx
  size_t v8; // rdi
  size_t v9; // rsi
  size_t v10; // r8
  int v11; // eax

  v4 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Lbound<std::string>(
                   a1,
                   a2);
  v5 = v4;
  if ( v4 == (_QWORD *)*a1 )
    goto LABEL_14;
  v6 = v4 + 4;
  if ( v4[7] >= 0x10uLL )
    v6 = (const void *)v4[4];
  v7 = a2;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    v7 = *a2;
  v8 = v4[6];
  v9 = (size_t)a2[2];
  v10 = v8;
  if ( v8 >= v9 )
    v10 = v9;
  v11 = memcmp_0(v7, v6, v10);
  if ( !v11 )
  {
    if ( v9 >= v8 )
      v11 = v9 > v8;
    else
      v11 = -1;
  }
  if ( v11 < 0 )
  {
LABEL_14:
    std::_Xout_of_range("invalid map<K, T> key");
    JUMPOUT(0x180066B33LL);
  }
  return v5 + 8;
}
