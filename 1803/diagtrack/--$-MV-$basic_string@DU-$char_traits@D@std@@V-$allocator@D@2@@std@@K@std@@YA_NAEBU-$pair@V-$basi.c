/*
 * XREFs of ??$?MV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@YA_NAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0@Z @ 0x1801A8918
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@1@@Z @ 0x1801A9794 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@Z @ 0x1801B5B5C (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

char __fastcall std::operator<<std::string,unsigned long>(const void **a1, const void **a2)
{
  const void **v2; // rdi
  const void **v3; // rsi
  size_t v4; // r14
  size_t v5; // r8
  int v6; // eax
  char v7; // bl
  const void *v8; // rdx
  const void *v9; // rcx
  size_t v10; // r8
  int v11; // eax

  v2 = a2;
  v3 = a1;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    a2 = (const void **)*a2;
  if ( (unsigned __int64)a1[3] >= 0x10 )
    a1 = (const void **)*a1;
  v4 = (size_t)v2[2];
  v5 = v4;
  if ( v4 >= (unsigned __int64)v3[2] )
    v5 = (size_t)v3[2];
  v6 = memcmp_0(a1, a2, v5);
  v7 = 0;
  if ( !v6 )
  {
    if ( (unsigned __int64)v3[2] >= v4 )
      v6 = (unsigned __int64)v3[2] > v4;
    else
      v6 = -1;
  }
  if ( v6 < 0 )
    return 1;
  v8 = v3;
  if ( (unsigned __int64)v3[3] >= 0x10 )
    v8 = *v3;
  v9 = v2;
  if ( (unsigned __int64)v2[3] >= 0x10 )
    v9 = *v2;
  v10 = (size_t)v3[2];
  if ( v10 >= v4 )
    v10 = v4;
  v11 = memcmp_0(v9, v8, v10);
  if ( !v11 )
  {
    if ( v4 >= (unsigned __int64)v3[2] )
      v11 = v4 > (unsigned __int64)v3[2];
    else
      v11 = -1;
  }
  if ( v11 >= 0 && *((_DWORD *)v3 + 8) < *((_DWORD *)v2 + 8) )
    return 1;
  return v7;
}
