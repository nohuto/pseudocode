/*
 * XREFs of ??0CVolume@@QAE@XZ @ 0x69976367
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z @ 0x699760A3 (-_CreateVolume@CMtPtLocal@@CGJPBUtagVOLUMEINFO@@PAPAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69B58253 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 * Callees:
 *     <none>
 */

CVolume *__thiscall CVolume::CVolume(CVolume *this)
{
  _RTL_CRITICAL_SECTION *v2; // esi
  int v3; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 136);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_WORD *)this + 46) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 1;
  memset((char *)this + 136, 0, 0x18u);
  *((_DWORD *)this + 40) = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v3 + 904);
  InitializeCriticalSection(v2);
  return this;
}
