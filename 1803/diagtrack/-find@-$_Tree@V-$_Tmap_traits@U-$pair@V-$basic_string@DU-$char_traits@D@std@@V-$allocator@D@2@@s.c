/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@@Z @ 0x1801B5B5C
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1801B2550 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??$?MV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@YA_NAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0@Z @ 0x1801A8918 (--$-MV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@YA_NAEBU-$pair@V-$basi.c)
 */

const void ***__fastcall std::_Tree<std::_Tmap_traits<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>,std::less<std::pair<std::string,unsigned long>>,std::allocator<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>,0>>::find(
        const void ***a1,
        const void ***a2,
        const void **a3)
{
  const void **v3; // rsi
  const void **v6; // rbx
  const void **v7; // rdi
  const void **v8; // r15
  char v9; // al
  const void ***result; // rax

  v3 = *a1;
  v6 = *a1;
  v7 = (const void **)(*a1)[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = v7;
    v9 = std::operator<<std::string,unsigned long>(v7 + 4, a3);
    if ( v9 )
      v7 = (const void **)v7[2];
    else
      v7 = (const void **)*v7;
    if ( !v9 )
      v6 = v8;
  }
  if ( v6 == v3 || std::operator<<std::string,unsigned long>(a3, v6 + 4) )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
