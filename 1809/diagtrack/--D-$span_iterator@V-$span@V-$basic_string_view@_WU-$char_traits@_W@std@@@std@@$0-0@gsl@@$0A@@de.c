/*
 * XREFs of ??D?$span_iterator@V?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18018F4F8
 * Callers:
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180192B64 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gsl::details::span_iterator<gsl::span<std::wstring_view,-1>,0>::operator*(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 == *(_QWORD *)*a1 )
  {
    _o_terminate(a1);
    JUMPOUT(0x18018F51BLL);
  }
  return *(_QWORD *)(*a1 + 8LL) + 16 * v1;
}
