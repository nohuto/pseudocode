/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800BEB20
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800BF800 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800989C0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_InitSetRoot@CRegSupport@@MEAAHPEBG0@Z @ 0x1800A0280 (-_InitSetRoot@CRegSupport@@MEAAHPEBG0@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800BF924 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180200E90 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, char *a2, struct CVolume *a3)
{
  int v6; // esi
  int v7; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  __int64 (__fastcall *v10)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *); // rax
  CMountPoint *v11; // rcx

  v6 = StringCchCopyW((char *)this + 52, 260LL, a2);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
    *((_QWORD *)this + 72) = a3;
    PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
    *((_DWORD *)this + 146) = CMountPoint::IsDriveLetter((const unsigned __int16 *)a2);
    v7 = 131097;
    if ( !(unsigned int)IsLowMICProcess() )
      v7 = 131103;
    v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 16LL);
    v9 = *(_QWORD *)this;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_QWORD *)this + 4) = -2147483647LL;
    v10 = *(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *))(v9 + 96);
    *((_DWORD *)this + 10) = v7;
    if ( v10 == CRegSupport::_InitSetRoot )
      CRegSupport::_InitSetRoot(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v8);
    else
      v10(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v8);
    if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
      CMountPoint::_UpdateCommentFromDesktopINI(v11);
  }
  return (unsigned int)v6;
}
