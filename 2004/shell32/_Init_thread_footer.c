/*
 * XREFs of _Init_thread_footer @ 0x180112268
 * Callers:
 *     EncodeCommonRelativePath @ 0x1800497CC (EncodeCommonRelativePath.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18009BCE4 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x1801222CC (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x18012330C (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802718A8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180325938 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1803A729C (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803DC800 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803F3338 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_1806D6278);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_1806D6278);
  return Init_thread_notify();
}
