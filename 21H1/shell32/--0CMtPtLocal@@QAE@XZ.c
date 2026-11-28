/*
 * XREFs of ??0CMtPtLocal@@QAE@XZ @ 0x698FBE63
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z @ 0x69B581B1 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z.c)
 * Callees:
 *     ??0CMountPoint@@QAE@XZ @ 0x698FBEA3 (--0CMountPoint@@QAE@XZ.c)
 */

CMtPtLocal *__thiscall CMtPtLocal::CMtPtLocal(CMtPtLocal *this)
{
  int v2; // eax

  CMountPoint::CMountPoint(this);
  *(_DWORD *)this = &CMtPtLocal::`vftable';
  *((_DWORD *)this + 139) = 0;
  *((_DWORD *)this + 140) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 143) = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 896);
  return this;
}
