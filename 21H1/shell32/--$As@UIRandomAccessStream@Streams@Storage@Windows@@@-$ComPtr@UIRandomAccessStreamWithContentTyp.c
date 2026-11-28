/*
 * XREFs of ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC52F0
 * Callers:
 *     ?GetValue@CObservableProperty@@UAGJPAUIInspectable@@PAPAU2@@Z @ 0x69BC99C0 (-GetValue@CObservableProperty@@UAGJPAUIInspectable@@PAPAU2@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AAEXXZ @ 0x69BCE4DE (-_SetIsStream@CObservableProperty@@AAEXXZ.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUIT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::As<Windows::Storage::Streams::IRandomAccessStream>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a2);
}
