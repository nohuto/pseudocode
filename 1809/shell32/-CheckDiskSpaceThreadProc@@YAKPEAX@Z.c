/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180054C80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800509D0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x180050A2C (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180060F00 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
  CLowDiskSpaceUI *v10; // rax
  CLowDiskSpaceUI *v11; // rbx
  struct CMountPoint *v12; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_LowDisk_CheckDiskSpaceThread_Start);
  for ( i = 0; i < 26; ++i )
  {
    v2 = 0LL;
    v12 = 0LL;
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
        MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(i, &v12);
        v2 = v12;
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
          v10 = (CLowDiskSpaceUI *)DirectUI::HAllocAndZero((DirectUI *)0x58);
          v11 = v10 ? CLowDiskSpaceUI::CLowDiskSpaceUI(v10, i) : 0LL;
          if ( v11 )
          {
            CLowDiskSpaceUI::CheckDiskSpace(v11);
            CLowDiskSpaceUI::Release(v11);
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
