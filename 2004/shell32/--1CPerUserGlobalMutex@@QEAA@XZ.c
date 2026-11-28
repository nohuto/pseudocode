/*
 * XREFs of ??1CPerUserGlobalMutex@@QEAA@XZ @ 0x1803FA628
 * Callers:
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$1 @ 0x1803FB8FE (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0 @ 0x1803FC859 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$0 @ 0x1803FD276 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$0 @ 0x1803FD573 (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPerUserGlobalMutex::~CPerUserGlobalMutex(CPerUserGlobalMutex *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 536) )
    {
      ReleaseMutex(v2);
      *((_BYTE *)this + 536) = 0;
      v2 = (void *)*((_QWORD *)this + 66);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 66) = 0LL;
  }
}
