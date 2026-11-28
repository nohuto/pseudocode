/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18046F4E0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A3A40 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FE410 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1803682E0 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 */

__int64 __fastcall CMtPtRemote::_DeleteAllMtPtsAndShares(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  struct _DPA *v7; // rcx
  __int64 v8; // rax

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v1 + 7);
  v3 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint(v2) + 264;
  do
    SafeRelease<CMtPtRemote>((CMountPoint **)(v4 + 32LL * (int)v3++ + 8));
  while ( v3 < 0x1A );
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = *(struct _DPA **)(v6 + 232);
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CShare>, 0LL);
    *(_QWORD *)(v6 + 232) = 0LL;
  }
  v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  return 0LL;
}
