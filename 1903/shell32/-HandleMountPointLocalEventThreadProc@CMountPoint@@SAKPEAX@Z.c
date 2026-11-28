/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800EB42C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800EB868 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18031FEFC (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180368D60 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E9B0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EB5C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  BOOL CanUseVolume; // ebx
  CMountPoint *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT v16; // ebx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  _RTL_RUN_ONCE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rcx
  CMountPoint *v24; // rbx
  __int64 v25; // rax
  HRESULT v26; // ebx
  CMountPoint *v28; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)a1, &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start, a3);
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v8 + 264), DriveNumberW);
    if ( Local )
    {
      CanUseVolume = CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v12);
      LOBYTE(v4) = !CanUseVolume;
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(Local);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
    if ( v4 )
    {
      v16 = SHCoInitialize();
      if ( v16 >= 0 )
        CMountPoint::OnMediaArrival(a1);
      if ( !v16 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McTemplateU0(v14, v17, v15);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)a1, &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start, a3);
    Sleep(0xBB8u);
    v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v18);
    CCritSecDelayInitBase::Enter(v19 + 7);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
    v22 = PathGetDriveNumberW(a1);
    v28 = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v21 + 264), v22);
    v24 = v28;
    if ( !v28 )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v25 = Global_WindowsStorage_Untyped_MountPoint(v23);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v25 + 56));
    if ( !v24 )
    {
      v26 = SHCoInitialize();
      if ( v26 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v26 )
        CoUninitialize();
    }
    SafeRelease<CMtPtLocal>(&v28);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
