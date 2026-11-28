/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800126CC
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180011CC4 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180012110 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18025D2C0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18025F560 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1802A5B20 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1802A65F8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1802A6CF4 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A6F90 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18037D83C (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x180380940 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x1800849D0 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  __int64 (__fastcall *v1)(CFrameWorkItem *__hidden, int *); // rax
  int Dispatchable; // eax
  int v3; // ecx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)this + 40LL);
  if ( v1 == CFrameWorkItem::GetDispatchable )
    Dispatchable = CFrameWorkItem::GetDispatchable(this, &v5);
  else
    Dispatchable = v1(this, &v5);
  v3 = Dispatchable;
  result = 0LL;
  if ( v3 < 0 || v5 )
    return 1LL;
  return result;
}
