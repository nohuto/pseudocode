/*
 * XREFs of ??0CMtPtRemote@@QAE@XZ @ 0x69C51D88
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 * Callees:
 *     ??0CMountPoint@@QAE@XZ @ 0x698FBEA3 (--0CMountPoint@@QAE@XZ.c)
 */

CMtPtRemote *__thiscall CMtPtRemote::CMtPtRemote(CMtPtRemote *this)
{
  int v2; // eax

  CMountPoint::CMountPoint(this);
  *(_DWORD *)this = &CMtPtRemote::`vftable';
  *((_DWORD *)this + 139) = 0;
  *((_DWORD *)this + 140) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 145) = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 900);
  return this;
}
