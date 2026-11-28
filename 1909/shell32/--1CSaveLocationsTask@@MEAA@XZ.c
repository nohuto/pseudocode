/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804D8424
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804D84E0 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
