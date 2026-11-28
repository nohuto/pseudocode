/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1803FE588
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1800993D4 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C4C44 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x1803FDCF8 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1803FEABC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemote(const unsigned __int16 *a1, PCWSTR pszSrch, int a3)
{
  int v6; // esi
  CMtPtRemote *v7; // rax
  CMtPtRemote *v8; // rdi
  __int64 v9; // rcx
  _RTL_RUN_ONCE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v14; // rcx
  __int64 v15; // rax

  v6 = -2147024882;
  v7 = (CMtPtRemote *)operator new((DirectUI *)0x260, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CMtPtRemote::CMtPtRemote(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = CMtPtRemote::_Init(v8, a1, pszSrch, a3);
    if ( v6 >= 0 )
    {
      v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v10 + 7);
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      DriveNumberW = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v12 + 264), DriveNumberW, v8);
      v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
    }
    CMountPoint::Release(v8);
  }
  return (unsigned int)v6;
}
