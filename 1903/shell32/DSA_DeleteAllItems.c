/*
 * XREFs of DSA_DeleteAllItems @ 0x180031320
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180030E50 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003CD70 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_DeleteAll @ 0x18003DF34 (HDXA_DeleteAll.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18003DFC0 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x18008E7D0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800BF0F4 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C1134 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E208C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E954C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800F0C10 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801D3F04 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18020C5F0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FCE90 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x18036C4C0 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  BOOL result; // eax
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && (int)ResultFromKnownLastError() < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
