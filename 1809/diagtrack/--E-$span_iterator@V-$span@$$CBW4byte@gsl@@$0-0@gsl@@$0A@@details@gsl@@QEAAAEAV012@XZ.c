/*
 * XREFs of ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C
 * Callers:
 *     ??$copy@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180058704 (--$copy@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@V-$back_insert_iter.c)
 *     ??$_Construct@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V234@Uinput_iterator_tag@1@@Z @ 0x1800F3D54 (--$_Construct@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$basic_stri.c)
 *     ??$_Insert_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1Uforward_iterator_tag@1@@Z @ 0x180120F40 (--$_Insert_range@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$vector@.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180192B64 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 < 0 || v1 == **(_QWORD **)a1 )
  {
    _o_terminate(a1);
    JUMPOUT(0x180059667LL);
  }
  *(_QWORD *)(a1 + 8) = v1 + 1;
  return a1;
}
