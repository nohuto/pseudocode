/*
 * XREFs of ?pop_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180050B38
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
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
