/*
 * XREFs of ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800F9B34
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F95A0 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800F9AEC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180453BF0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

CMountPoint *__fastcall SafeRelease<CMtPtLocal>(CMountPoint **a1)
{
  CMountPoint *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMountPoint *)CMountPoint::Release(result);
  return result;
}
