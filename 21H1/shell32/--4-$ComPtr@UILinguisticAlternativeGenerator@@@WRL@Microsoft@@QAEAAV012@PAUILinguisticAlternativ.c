/*
 * XREFs of ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323
 * Callers:
 *     ?SetResultShape@CDefView@@UAGJPAUIResultShape@@@Z @ 0x69A457D0 (-SetResultShape@CDefView@@UAGJPAUIResultShape@@@Z.c)
 *     ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Z @ 0x69AC4933 (--$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGA.c)
 *     ?SetFileOperationContext@CDelegatingTransfer@@UAGJPAUIFileOperationContext@@@Z @ 0x69AC5CB0 (-SetFileOperationContext@CDelegatingTransfer@@UAGJPAUIFileOperationContext@@@Z.c)
 *     ?SetCustomPropertyProviderFactory@CObservableItem@@UAGJPAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBCF0 (-SetCustomPropertyProviderFactory@CObservableItem@@UAGJPAUICustomPropertyProviderFactory@Storage.c)
 *     ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UAGJPAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBD10 (-SetCustomPropertyProviderFactory@CObservableItemCollection@@UAGJPAUICustomPropertyProviderFacto.c)
 *     ?SetItemValueProviderFactory@CObservableItemCollection@@UAGJPAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x69BCBFF0 (-SetItemValueProviderFactory@CObservableItemCollection@@UAGJPAUIItemValueProviderFactory@Storage.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z @ 0x69BDC4F6 (-Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z.c)
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void **__thiscall Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(void **this, void *a2)
{
  void *v3; // edx

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
