/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18002AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800636F0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x180063740 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(void *a1)
{
  int i; // esi
  CMountPoint *v2; // rdi
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int MountPointForDriveLetter; // eax
  __int64 v8; // rax
  unsigned __int64 v10; // rdx
  CLowDiskSpaceUI *v11; // rax
  volatile signed __int32 *v12; // rbx
  struct CMountPoint *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_LowDisk_CheckDiskSpaceThread_Start);
  for ( i = 0; i < 26; ++i )
  {
    v2 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)i <= 0x19 )
    {
      v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
      InitOnceExecuteOnce(
        (PINIT_ONCE)(v3 + 96),
        lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
        (PVOID)(v3 + 56),
        0LL);
      EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 56));
      v4 = -2147467260;
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
      {
        MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(i, &v13);
        v2 = v13;
        v4 = MountPointForDriveLetter;
      }
      v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
      if ( v4 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 352LL))(v2)
          && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 472LL))(v2)
          && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 184LL))(v2) & 0x80000) == 0 )
        {
          v11 = (CLowDiskSpaceUI *)DirectUI::HAllocAndZero((DirectUI *)0x58, v10);
          v12 = v11 ? (volatile signed __int32 *)CLowDiskSpaceUI::CLowDiskSpaceUI(v11, i) : 0LL;
          if ( v12 )
          {
            if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState(v12, 0LL) != 8 )
            {
              _InterlockedIncrement(v12 + 2);
              if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, v12, 0LL, 0LL, 0LL, 0LL, 0) )
                CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v12);
              v2 = v13;
            }
            CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v12);
          }
        }
        CMountPoint::Release(v2);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_LowDisk_CheckDiskSpaceThread_Stop);
  return 0LL;
}
