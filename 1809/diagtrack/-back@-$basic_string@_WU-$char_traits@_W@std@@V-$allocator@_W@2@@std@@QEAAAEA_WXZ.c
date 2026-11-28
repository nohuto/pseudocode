/*
 * XREFs of ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800454E8
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::wstring::back(_QWORD *a1)
{
  _QWORD *v1; // rdx

  v1 = a1;
  if ( a1[3] >= 8uLL )
    v1 = (_QWORD *)*a1;
  return (char *)v1 + 2 * a1[2] - 2;
}
