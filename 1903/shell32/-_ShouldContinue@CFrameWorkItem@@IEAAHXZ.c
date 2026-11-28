/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009F84
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180009960 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180009CFC (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802BAAA0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1802BCEF0 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1803088B0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180309468 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180309BC4 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180309E3C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803E864C (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1803EBE84 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(CFrameWorkItem *, int *))(*(_QWORD *)this + 40LL))(this, &v4);
  v2 = 0;
  if ( v1 < 0 || v4 )
    return 1;
  return v2;
}
