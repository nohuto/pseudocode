/*
 * XREFs of ??1CMCEnumJob@@UEAA@XZ @ 0x1804552C0
 * Callers:
 *     ??_GCMCEnumJob@@UEAAPEAXI@Z @ 0x1804554E0 (--_GCMCEnumJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180455A20 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 */

void __fastcall CMCEnumJob::~CMCEnumJob(CMCEnumJob *this)
{
  --g_cMCObjects;
  *(_QWORD *)this = &CMCEnumJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 6) = &CMCEnumJob::`vftable';
  MCENUMRESULTS::Destroy((CMCEnumJob *)((char *)this + 64));
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 7);
  CMCJob::~CMCJob(this);
}
