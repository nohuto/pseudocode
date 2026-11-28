/*
 * XREFs of ??1CMetadataExtractorWorkItem@@MAE@XZ @ 0x69BEA4F2
 * Callers:
 *     ??_ECMetadataExtractorWorkItem@@MAEPAXI@Z @ 0x69BEA5D0 (--_ECMetadataExtractorWorkItem@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(CMetadataExtractorWorkItem *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CMetadataExtractorWorkItem::`vftable';
  SafeRelease<ICapabilities>((int *)this + 12);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
  SafeRelease<IFolderFilter>((int *)this + 25);
  CoTaskMemFree(*((LPVOID *)this + 19));
  CoTaskMemFree(*((LPVOID *)this + 20));
  CoTaskMemFree(*((LPVOID *)this + 22));
  if ( !*((_DWORD *)this + 16) )
  {
    v2 = *((_DWORD *)this + 15);
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v2 + 12))(
        *(_DWORD *)(*(_DWORD *)v2 + 12),
        v2,
        L"MetadataExtractorWorkItem",
        0,
        1);
  }
  SafeRelease<IFolderFilter>((int *)this + 15);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
