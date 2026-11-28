/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@Z @ 0x180223044
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18021F370 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x18005D714 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??$_Lbound@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@1@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@@Z @ 0x18020FDDC (--$_Lbound@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@@-$_Tree.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>,std::less<std::pair<std::string,unsigned long>>,std::allocator<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 *v6; // rax
  __int64 v7; // rbx
  const void **v8; // rdi
  const void *v9; // r8
  const void *v10; // rcx
  int v11; // eax
  const void *v12; // r8
  const void *v13; // rcx
  int v14; // eax
  __int64 *result; // rax

  v3 = *a1;
  v6 = std::_Tree<std::_Tmap_traits<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>,std::less<std::pair<std::string,unsigned long>>,std::allocator<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>,0>>::_Lbound<std::pair<std::string,unsigned long>>(
         a1,
         (const void **)a3);
  v7 = (__int64)v6;
  if ( v6 == (__int64 *)v3 )
    goto LABEL_13;
  v8 = (const void **)(v6 + 4);
  v9 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 0x10 )
    v9 = *v8;
  v10 = (const void *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v10 = *(const void **)a3;
  LOBYTE(v11) = std::_Traits_compare<std::char_traits<char>>(v10, *(_QWORD *)(a3 + 16), v9, v6[6]);
  if ( v11 < 0 )
    goto LABEL_13;
  v12 = (const void *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v12 = *(const void **)a3;
  v13 = v8;
  if ( (unsigned __int64)v8[3] >= 0x10 )
    v13 = *v8;
  LOBYTE(v14) = std::_Traits_compare<std::char_traits<char>>(v13, (size_t)v8[2], v12, *(_QWORD *)(a3 + 16));
  if ( v14 >= 0 && *(_DWORD *)(a3 + 32) < *((_DWORD *)v8 + 8) )
LABEL_13:
    v7 = v3;
  result = a2;
  *a2 = v7;
  return result;
}
