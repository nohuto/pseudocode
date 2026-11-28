/*
 * XREFs of ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x180098064
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180096B58 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180099110 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v6, a1[1]);
    std::_Deallocate<16,0>(*a1, 40 * ((a1[2] - *a1) / 40LL));
  }
  *a1 = a2;
  a1[1] = a2 + 40 * a3;
  result = 5 * a4;
  a1[2] = a2 + 40 * a4;
  return result;
}
