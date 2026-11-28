/*
 * XREFs of ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180325F58
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x180320DE8 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x1803260D8 (--_ECMergedFolderViewCB@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMergedFolderViewCB::~CMergedFolderViewCB(CMergedFolderViewCB *this)
{
  *(_QWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 16LL))(*((_QWORD *)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
