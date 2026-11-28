/*
 * XREFs of ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QEAAKXZ @ 0x1802E9454
 * Callers:
 *     ?AddRef@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802E9320 (-AddRef@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x1802E9350 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180380DA0 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1804A5EC0 (-AddRef@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNE.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804A5ED0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(int *a1)
{
  return ATL::CComSingleThreadModel::SafeIncrementReference(a1);
}
