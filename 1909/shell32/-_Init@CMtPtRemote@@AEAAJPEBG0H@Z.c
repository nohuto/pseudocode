/*
 * XREFs of ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18046F8B0
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x18046F310 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x18046FA14 (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?IsLowMICProcess@@YAHXZ @ 0x18003E3A0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x18041AFA0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x18041BF20 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x18041BF70 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x18046F6FC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18046FB84 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_Init(CMtPtRemote *this, char *a2, PCWSTR pszSrch, int a4)
{
  int v7; // esi
  struct CShare *ShareFromID; // rax
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  void (__fastcall *v12)(CMtPtRemote *, const wchar_t *, __int64); // rax
  BOOL v13; // ecx

  v7 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(pszSrch);
  *((_QWORD *)this + 72) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a4 )
      *((_DWORD *)this + 146) = 1201;
    v7 = StringCchCopyW((char *)this + 52, 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
      v9 = 131097;
      if ( !(unsigned int)IsLowMICProcess() )
        v9 = 131103;
      v10 = *(_QWORD *)(*((_QWORD *)this + 72) + 168LL);
      v11 = *(_QWORD *)this;
      *((_DWORD *)this + 6) = 0;
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = -2147483647LL;
      v12 = *(void (__fastcall **)(CMtPtRemote *, const wchar_t *, __int64))(v11 + 96);
      *((_DWORD *)this + 10) = v9;
      v12(this, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2", v10);
      if ( (unsigned int)CRegSupport::RSValueExist(this, 0LL, L"_CommentFromDesktopINI") )
      {
        v13 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
           && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
        *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v13;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 12, 1u);
        if ( !SHCreateThread(CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0LL) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
