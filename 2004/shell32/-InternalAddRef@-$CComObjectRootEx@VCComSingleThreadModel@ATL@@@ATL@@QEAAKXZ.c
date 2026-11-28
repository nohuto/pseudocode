/*
 * XREFs of ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QEAAKXZ @ 0x18031B108
 * Callers:
 *     ?AddRef@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18031AE20 (-AddRef@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18031AE50 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1803B48C0 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1804CBEF0 (-AddRef@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNE.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804CBF00 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(int *a1)
{
  return ATL::CComSingleThreadModel::SafeIncrementReference(a1);
}
