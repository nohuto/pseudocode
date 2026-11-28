/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x18043DE70
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18029CDC0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x1802A9220 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x1803512C0 (-GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1804566B4 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x180496670 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x180497058 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180497320 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1802131C4 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 */

__int64 __fastcall CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // esi
  DWORD v7; // eax

  v2 = 1;
  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 624LL))(this) )
  {
    v4 = 1 << PathGetDriveNumberW(this + 26);
    if ( (SHRestricted(REST_NODRIVEAUTORUN) & v4) != 0 )
    {
      v5 = 10;
LABEL_6:
      SQMAutoPlayAction(v5);
      return v3;
    }
    if ( (SHRestricted(REST_NODRIVES) & v4) != 0 )
    {
      v5 = 12;
      goto LABEL_6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 600LL))(this);
  v7 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v7, v6) )
  {
    v5 = 11;
    goto LABEL_6;
  }
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      return 0;
    return v2;
  }
  return v3;
}
