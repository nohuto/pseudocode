/*
 * XREFs of ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18042DCA4
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180022260 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180022888 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180022A3C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 * Callees:
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800140D0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconOverlayAdorner::CreateInstance(int a1, int a2, __int64 a3, void **a4)
{
  unsigned int Interface; // edi
  CAdornerBase *v8; // rax
  CAdornerBase *v9; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v8 = (CAdornerBase *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 12) = a1;
    *(_QWORD *)v8 = &CIconOverlayAdorner::`vftable';
    *((_DWORD *)v8 + 13) = a2;
    Interface = CAdornerBase::QueryInterface(v8, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
    (*(void (__fastcall **)(CAdornerBase *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return Interface;
}
