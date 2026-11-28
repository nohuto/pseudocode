/*
 * XREFs of ??$_Lbound@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@1@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@@Z @ 0x180214C9C
 * Callers:
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@Z @ 0x180227F04 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180067554 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>,std::less<std::pair<std::string,unsigned long>>,std::allocator<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>,0>>::_Lbound<std::pair<std::string,unsigned long>>(
        __int64 *a1,
        const void **a2)
{
  __int64 *v2; // rbp
  __int64 *v4; // rbx
  const void **v5; // rsi
  const void *v6; // r8
  const void *v7; // rcx
  int v8; // eax
  const void *v9; // r8
  const void *v10; // rcx
  int v11; // eax

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = (const void **)(v4 + 4);
    v6 = a2;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      v6 = *a2;
    v7 = v4 + 4;
    if ( (unsigned __int64)v4[7] >= 0x10 )
      v7 = *v5;
    LOBYTE(v8) = std::_Traits_compare<std::char_traits<char>>(v7, v4[6], v6, (size_t)a2[2]);
    if ( v8 < 0 )
      goto LABEL_14;
    v9 = v4 + 4;
    if ( (unsigned __int64)v4[7] >= 0x10 )
      v9 = *v5;
    v10 = a2;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      v10 = *a2;
    LOBYTE(v11) = std::_Traits_compare<std::char_traits<char>>(v10, (size_t)a2[2], v9, v4[6]);
    if ( v11 >= 0 && *((_DWORD *)v4 + 16) < *((_DWORD *)a2 + 8) )
    {
LABEL_14:
      v4 = (__int64 *)v4[2];
    }
    else
    {
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return v2;
}
