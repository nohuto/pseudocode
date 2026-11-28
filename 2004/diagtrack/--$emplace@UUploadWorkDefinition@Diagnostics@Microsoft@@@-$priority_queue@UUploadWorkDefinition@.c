/*
 * XREFs of ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18011BD74
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18011B3FC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801758DC (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18011D1DC (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 */

__int64 __fastcall std::priority_queue<Microsoft::Diagnostics::UploadWorkDefinition>::emplace<Microsoft::Diagnostics::UploadWorkDefinition>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rdx

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v4 )
  {
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
      a1,
      v4,
      v2);
    v5 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *(_BYTE *)v4 = *(_BYTE *)v2;
    *(_BYTE *)(v4 + 1) = *(_BYTE *)(v2 + 1);
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_OWORD *)(v4 + 8) = *(_OWORD *)(v2 + 8);
    *(_OWORD *)(v4 + 24) = *(_OWORD *)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 32) = 7LL;
    *(_WORD *)(v2 + 8) = 0;
    *(_QWORD *)(a1 + 8) += 40LL;
    v5 = *(_QWORD *)(a1 + 8);
  }
  LOBYTE(v2) = *(_BYTE *)(a1 + 24);
  return std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
           *(_QWORD *)a1,
           v5,
           v2);
}
