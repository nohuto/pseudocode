/*
 * XREFs of ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1803FE658
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800992A0 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C4C44 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x1803FDCF8 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x1803FEC0C (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemoteWithoutShareName(const unsigned __int16 *a1)
{
  int v2; // esi
  CMtPtRemote *v3; // rax
  CMtPtRemote *v4; // rdi
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v2 = -2147024882;
  v3 = (CMtPtRemote *)operator new((DirectUI *)0x260, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = CMtPtRemote::CMtPtRemote(v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = CMtPtRemote::_InitWithoutShareName(v4, a1);
    if ( v2 >= 0 )
    {
      v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
      CCritSecDelayInitBase::Enter(v6 + 7);
      v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v8 + 264), DriveNumberW, v4);
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    }
    CMountPoint::Release(v4);
  }
  return (unsigned int)v2;
}
