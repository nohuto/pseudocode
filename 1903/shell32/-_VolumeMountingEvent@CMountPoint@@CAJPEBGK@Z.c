/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EAE94
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800EB160 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800EABCC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800EBE04 (-Release@CVolume@@QEAAKXZ.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1800EC480 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800EC720 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeMountingEvent(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  struct CVolume *VolumeByID; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( VolumeByID )
  {
    v8 = *((_DWORD *)VolumeByID + 8);
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 8) = v8 | 4;
      CVolume::SetLabel(VolumeByID, &pszStart);
      CMountPoint::_MediaArrivalRemovalHelper(lpString2, 0);
    }
    else
    {
      *((_DWORD *)VolumeByID + 8) = v8 & 0xFFFFFFFB;
    }
    CVolume::Release(VolumeByID);
  }
  return 0LL;
}
