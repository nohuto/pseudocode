/*
 * XREFs of ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1803E7618
 * Callers:
 *     ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x1803E76F0 (--_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(CMetadataExtractorWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMetadataExtractorWorkItem::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 17));
  CoTaskMemFree(*((LPVOID *)this + 19));
  if ( !*((_DWORD *)this + 28) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"MetadataExtractorWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IItemCollection>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
