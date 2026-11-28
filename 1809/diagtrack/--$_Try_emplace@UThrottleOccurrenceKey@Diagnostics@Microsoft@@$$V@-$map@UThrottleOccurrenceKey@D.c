/*
 * XREFs of ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x1800584A0
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180222A84 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800561A4 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUThrottleOccurrenceKey@Diagnostics@Micr.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x180056F08 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@s.c)
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180058348 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  _QWORD *v7; // rbp
  __int64 *v8; // rdi
  const void *v9; // r8
  const void *v10; // rcx
  int v11; // eax
  const void *v12; // r8
  const void *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)*a1;
  v7 = (_QWORD *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = (const void *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
      v9 = *(const void **)a3;
    v10 = v8 + 4;
    if ( (unsigned __int64)v8[7] >= 0x10 )
      v10 = (const void *)v8[4];
    LOBYTE(v11) = std::_Traits_compare<std::char_traits<char>>(v10, v8[6], v9, *(_QWORD *)(a3 + 16));
    if ( v11 >= 0 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( v7 == v3 )
    goto LABEL_17;
  v12 = v7 + 4;
  if ( v7[7] >= 0x10uLL )
    v12 = (const void *)v7[4];
  v13 = (const void *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v13 = *(const void **)a3;
  LOBYTE(v14) = std::_Traits_compare<std::char_traits<char>>(v13, *(_QWORD *)(a3 + 16), v12, v7[6]);
  if ( v14 < 0 )
  {
LABEL_17:
    v17 = a3;
    v15 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ThrottleOccurrenceKey &&>,std::tuple<>>(
            (__int64)a1,
            a2,
            &v17);
    std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Insert_hint<std::pair<std::string const,unsigned long> &,std::_Tree_node<std::pair<std::string const,unsigned long>,void *> *>(
      a1,
      &v17,
      (__int64)v7,
      (_QWORD *)(v15 + 32),
      v15);
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
