/*
 * XREFs of ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803C54BC
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800BE810 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800BF924 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE594 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18014EB50 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180302390 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x1803C4238 (-Attach@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4BA4 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_MountPointRemoved(WCHAR *a1)
{
  int v2; // esi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int DriveNumberW; // eax
  struct CMtPtLocal *Local; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  CMtPtLocal *v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v3 + 7);
  if ( CMountPoint::IsDriveLetter(a1) )
  {
    v12 = 0LL;
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    DriveNumberW = PathGetDriveNumberW(a1);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v5 + 264), DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(&v12, Local);
    if ( !v12 || !CMtPtLocal::CanUseVolume(v12) )
      v2 = 0;
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
  }
  v8 = CMountPoint::_RemoveLocalMountPoint(a1);
  v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( v8 >= 0 && v2 )
    CMountPoint::OnMountPointRemoval(a1);
  return (unsigned int)v8;
}
