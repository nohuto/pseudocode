/*
 * XREFs of ??1CPinList@@QAE@XZ @ 0x698C4FD3
 * Callers:
 *     ?IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698C4F80 (-IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C38D60 (-GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38DE0 (-GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPinList::~CPinList(CPinList *this)
{
  SafeRelease<IFolderFilter>((int *)this + 1);
  if ( *(_DWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, PINENTRY::DestroyCallback, 0);
    *(_DWORD *)this = 0;
  }
}
