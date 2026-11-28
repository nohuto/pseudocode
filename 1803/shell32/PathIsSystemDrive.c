/*
 * XREFs of PathIsSystemDrive @ 0x18002A968
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x1800191B0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18002CE50 (-CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ItemIsSystemDrive @ 0x1801AD708 (ItemIsSystemDrive.c)
 *     SHFormatDrive @ 0x1801B5F40 (SHFormatDrive.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x18045C4CC (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002AA2C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall PathIsSystemDrive(const WCHAR *a1)
{
  BOOL v2; // edi
  CMtPtLocal *v3; // rbx
  __int64 v4; // rcx
  signed __int32 v5; // eax
  CMtPtLocal *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v7) >= 0 )
  {
    v3 = v7;
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v7 + 560LL))(v7) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 12);
      if ( (unsigned int)CMtPtLocal::CanUseVolume(v7) )
        v2 = (*(_BYTE *)(*(_QWORD *)(v4 + 576) + 32LL) & 0x40) != 0;
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 12, 0xFFFFFFFF);
      v3 = v7;
      if ( v5 == 1 )
        (**(void (__fastcall ***)(CMtPtLocal *, __int64))v7)(v7, 1LL);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(CMtPtLocal *, __int64))v7)(v7, 1LL);
  }
  return v2;
}
