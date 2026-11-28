/*
 * XREFs of ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18037CA24
 * Callers:
 *     ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x18037CAE0 (--_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180084BB4 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x18009F698 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(CMetadataExtractorWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMetadataExtractorWorkItem::`vftable';
  SafeRelease<IShellFolder3>((__int64 *)this + 10);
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
  SafeRelease<ITrackEvents>((CPerfTrackProvider **)this + 13);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
