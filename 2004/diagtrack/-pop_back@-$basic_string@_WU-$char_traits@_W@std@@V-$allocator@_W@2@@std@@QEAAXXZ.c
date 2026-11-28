/*
 * XREFs of ?pop_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800F88F0
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070F80 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074E2C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6D4C (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F8838 (--0AutoFindFile@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@0@Z.c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180272E58 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029DB64 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::pop_back(_QWORD *a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax

  v1 = a1 + 2;
  result = a1[2] - 1LL;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  *v1 = result;
  *((_WORD *)a1 + result) = 0;
  return result;
}
