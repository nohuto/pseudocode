/*
 * XREFs of ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18000D7B4
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x18000D840 (--_GCReadingPaneModuleHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((char *)this + 320);
  SafeRelease<IShellItemArray>((char *)this + 344);
  v3 = *((_QWORD *)this + 44);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 352);
  DirectUI::HWNDHost::~HWNDHost(this);
}
