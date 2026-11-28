/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25
 * Callers:
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 *     ?Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B11780 (-Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E (-_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 *     ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA (-Clear@HomeFolderSettings@@SGJXZ.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x6991057E (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
