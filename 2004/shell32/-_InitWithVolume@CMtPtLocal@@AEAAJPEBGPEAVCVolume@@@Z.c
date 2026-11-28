/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800F97E0
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x18008BB2C (-IsLowMICProcess@@YAHXZ.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800F9A54 (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180275EF0 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, char *a2, struct CVolume *a3)
{
  int v6; // esi
  unsigned __int16 DriveLetter; // ax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  CMountPoint *v11; // rcx

  v6 = StringCchCopyW((char *)this + 52, 260LL, a2);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
    *((_QWORD *)this + 72) = a3;
    PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
    DriveLetter = CMountPoint::_ExtractDriveLetter((const unsigned __int16 *)a2);
    v8 = 131097;
    *((_DWORD *)this + 146) = DriveLetter != 0;
    if ( !(unsigned int)IsLowMICProcess() )
      v8 = 131103;
    v9 = *(_QWORD *)(*((_QWORD *)this + 72) + 16LL);
    v10 = *(_QWORD *)this;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = -2147483647LL;
    *((_DWORD *)this + 10) = v8;
    (*(void (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, __int64))(v10 + 96))(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      v9);
    if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
      CMountPoint::_UpdateCommentFromDesktopINI(v11);
  }
  return (unsigned int)v6;
}
