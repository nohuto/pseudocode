/*
 * XREFs of DPA_Create @ 0x1803BB330
 * Callers:
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1800F1F30 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1800F2204 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1800F390C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801035E4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18024FFAC (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1802BC238 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  int v2; // ebx
  HANDLE ProcessHeap; // rsi
  HDPA result; // rax

  v2 = 8;
  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cItemGrow >= 8 )
      v2 = cItemGrow;
    *((_DWORD *)result + 7) = v2;
  }
  return result;
}
