/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180364370
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803637D0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180363C28 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180363FDC (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  struct _DPA *v4; // rcx
  __int64 v5; // r8
  _RTL_RUN_ONCE *v6; // rax
  _RTL_RUN_ONCE *v7; // rax
  __int64 v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_MountPoint_InitLocalDriveThread_Start, a3);
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
    v3 = CMountPoint::_EnumVolumesNonPrimaryProcess(v6 + 7);
    if ( v3 >= 0 )
    {
      v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
      v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v7 + 7);
      if ( v3 < 0 )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
        v4 = *(struct _DPA **)(v12 + 224);
        if ( v4 )
        {
          g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
          *(_QWORD *)(v12 + 224) = 0LL;
        }
      }
      else
      {
        v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
        CMountPoint::_HandleSubstDrives(v9 + 7);
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v4, (__int64)&ShellTask_MountPoint_InitLocalDriveThread_Stop, v5);
  return (unsigned int)v3;
}
