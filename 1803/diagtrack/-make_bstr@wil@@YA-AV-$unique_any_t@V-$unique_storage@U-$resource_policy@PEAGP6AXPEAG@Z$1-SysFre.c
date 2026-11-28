/*
 * XREFs of ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744
 * Callers:
 *     ?ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBK@Z @ 0x180142310 (-ConfigureHeapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJ_NPEBV-$basic_string@GU-$char_traits@G.c)
 *     ?GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEAG@Z @ 0x1801425C0 (-GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEAG@Z.c)
 *     ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x180142670 (-GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK@Z @ 0x1801427E4 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180142C74 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180143A94 (-SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z @ 0x180143BC0 (-SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143E7C (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1801BB6F8 (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801446EC (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
BSTR *__fastcall wil::make_bstr(BSTR *a1, const OLECHAR *a2)
{
  BSTR v3; // rax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SysAllocString(a2);
  *a1 = v3;
  if ( !v3 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v4, v5, v6);
    __debugbreak();
  }
  return a1;
}
