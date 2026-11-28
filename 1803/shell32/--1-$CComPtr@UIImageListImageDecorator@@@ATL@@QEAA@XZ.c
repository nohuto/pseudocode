/*
 * XREFs of ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x180013AA0
 * Callers:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1800131D0 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800133F0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025F960 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x180013AE0 (-Release@CAdornerBase@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>(CAdornerBase **a1)
{
  CAdornerBase *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CAdornerBase::Release )
      CAdornerBase::Release(v1);
    else
      v2();
  }
}
