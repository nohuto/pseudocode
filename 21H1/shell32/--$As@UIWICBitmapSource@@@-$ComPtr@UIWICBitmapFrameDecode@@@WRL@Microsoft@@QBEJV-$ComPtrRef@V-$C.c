/*
 * XREFs of ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69D08155
 * Callers:
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUIT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(void **this, int *a2)
{
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, void *, GUID *, int *); // ebx
  int (__thiscall ***v5)(_DWORD, void *, GUID *, int *); // [esp+8h] [ebp-4h]

  v5 = (int (__thiscall ***)(_DWORD, void *, GUID *, int *))*this;
  v2 = *a2;
  v3 = **v5;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3(v3, v5, &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a2);
}
