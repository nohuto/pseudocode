/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801192C8
 * Callers:
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1801D90A0 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801D94A8 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D97C0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  _QWORD *v3; // rbp
  _QWORD *v5; // r11
  __int64 *v6; // rax
  char *v7; // rcx
  char *v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r10
  int v11; // r9d
  signed __int64 v12; // rcx
  bool v13; // sf
  _QWORD *v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  bool v20; // sf
  _QWORD *result; // rax

  v3 = *(_QWORD **)a1;
  v5 = *(_QWORD **)a1;
  v6 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (char *)(v6 + 4);
    v8 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v8 = *(char **)a3;
    v9 = v6[6];
    if ( (unsigned __int64)v6[7] >= 8 )
      v7 = *(char **)v7;
    v10 = *((_QWORD *)a3 + 2);
    if ( v10 >= v9 )
      v10 = v6[6];
    v11 = 0;
    if ( v10 )
    {
      v12 = v7 - v8;
      while ( 1 )
      {
        if ( *(_WORD *)&v8[v12] < *(_WORD *)v8 )
        {
          v11 = -1;
          goto LABEL_16;
        }
        if ( *(_WORD *)&v8[v12] > *(_WORD *)v8 )
          break;
        if ( v10 == 1 )
          goto LABEL_16;
        --v10;
        v8 += 2;
      }
      v11 = 1;
    }
LABEL_16:
    v13 = v11 < 0;
    if ( v11 )
      goto LABEL_17;
    if ( v9 < *((_QWORD *)a3 + 2) )
    {
LABEL_18:
      v6 = (__int64 *)v6[2];
    }
    else
    {
      if ( v9 > *((_QWORD *)a3 + 2) )
        goto LABEL_34;
      v13 = 0;
LABEL_17:
      if ( v13 )
        goto LABEL_18;
LABEL_34:
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( v5 == v3 )
    goto LABEL_40;
  v14 = v5 + 4;
  v15 = v5[6];
  if ( v5[7] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v16 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v17 = v5[6];
  if ( v15 >= v16 )
    v17 = v16;
  v18 = 0;
  if ( v17 )
  {
    v19 = a3 - (char *)v14;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v14 + v19) < *(_WORD *)v14 )
      {
        v18 = -1;
        goto LABEL_37;
      }
      if ( *(_WORD *)((char *)v14 + v19) > *(_WORD *)v14 )
        break;
      if ( v17 == 1 )
        goto LABEL_37;
      --v17;
      v14 = (_QWORD *)((char *)v14 + 2);
    }
    v18 = 1;
  }
LABEL_37:
  v20 = v18 < 0;
  if ( !v18 )
  {
    if ( v16 > v15 )
      goto LABEL_39;
    if ( v16 >= v15 )
    {
      v20 = 0;
      goto LABEL_38;
    }
    goto LABEL_40;
  }
LABEL_38:
  if ( v20 )
LABEL_40:
    v5 = v3;
LABEL_39:
  result = a2;
  *a2 = v5;
  return result;
}
