/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x69A1D510
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C (-GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     ?EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x6999F3C0 (-EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A369A3 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0 (-OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 *     ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510 (-Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 *     ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIItemCommand@Storage@Internal@Windows@@0PA_N@Z @ 0x69C563E7 (--$-RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIItemCommand@Storag.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ @ 0x69CAD0F0 (-InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ.c)
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(CSafeServiceSite **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this);
}
