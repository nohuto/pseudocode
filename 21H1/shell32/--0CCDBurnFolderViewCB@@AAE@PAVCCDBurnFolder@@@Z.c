/*
 * XREFs of ??0CCDBurnFolderViewCB@@AAE@PAVCCDBurnFolder@@@Z @ 0x69B5DC94
 * Callers:
 *     ?CCDBurnFolder_CreateSFVCB@@YGJPAVCCDBurnFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B5E23B (-CCDBurnFolder_CreateSFVCB@@YGJPAVCCDBurnFolder@@PAPAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z @ 0x69B62161 (--0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z.c)
 */

CCDBurnFolderViewCB *__thiscall CCDBurnFolderViewCB::CCDBurnFolderViewCB(
        CCDBurnFolderViewCB *this,
        struct CCDBurnFolder *a2)
{
  CMergedFolderViewCB::CMergedFolderViewCB(this, a2);
  *(_DWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCDBurnFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 11) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  return this;
}
