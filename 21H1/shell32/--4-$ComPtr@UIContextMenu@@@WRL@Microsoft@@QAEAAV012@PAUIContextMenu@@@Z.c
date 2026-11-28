/*
 * XREFs of ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C
 * Callers:
 *     ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x69AB06AA (-Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@Z @ 0x69AC4A7A (--0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@.c)
 *     ?Advise@CDelegatingTransfer@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x69AC4CD0 (-Advise@CDelegatingTransfer@@UAGJPAUITransferAdviseSink@@PAK@Z.c)
 *     ?SetProperties@CDelegatingTransfer@@UAGJPAUIPropertyChangeArray@@@Z @ 0x69AC5CD0 (-SetProperties@CDelegatingTransfer@@UAGJPAUIPropertyChangeArray@@@Z.c)
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEF36D (-RuntimeClassInitialize@CUsersLibrariesFolderUI@@QAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z @ 0x69B38010 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0 (-SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Wi.c)
 *     ?SetCustomPropertyProvider@CObservableItemCollection@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBCA0 (-SetCustomPropertyProvider@CObservableItemCollection@@UAGJW4CustomPropertyProviderType@Storage@I.c)
 *     ?SetItemValueProvider@CObservableItem@@UAGJPAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCBFB0 (-SetItemValueProvider@CObservableItem@@UAGJPAUIItemValueProvider@Storage@Internal@Windows@@@Z.c)
 *     ?SetItemValueProvider@CObservableItemCollection@@UAGJPAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCBFD0 (-SetItemValueProvider@CObservableItemCollection@@UAGJPAUIItemValueProvider@Storage@Internal@Wind.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AAPAUIShellFolder@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIShellFolder@@@Z @ 0x69C23A4C (--$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AAPAUIShellFolder@@@Details@WRL@Microsoft@@YGJPAP.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z @ 0x69C59324 (-RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IContextMenu>::operator=(int *this, void *a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( (void *)*this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    v5 = v3;
    *this = (int)a2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
  }
  return this;
}
