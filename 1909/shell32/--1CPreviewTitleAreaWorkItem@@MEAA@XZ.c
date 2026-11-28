/*
 * XREFs of ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1803EAB78
 * Callers:
 *     ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x1803EAD00 (--_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(CPreviewTitleAreaWorkItem *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPreviewTitleAreaWorkItem::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 18));
  if ( !*((_BYTE *)this + 112) )
  {
    v2 = *((_QWORD *)this + 13);
    if ( v2 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v2 + 24LL))(
        v2,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IItemCollection>((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
