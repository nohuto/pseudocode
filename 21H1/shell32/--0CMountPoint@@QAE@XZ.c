/*
 * XREFs of ??0CMountPoint@@QAE@XZ @ 0x698FBEA3
 * Callers:
 *     ??0CMtPtLocal@@QAE@XZ @ 0x698FBE63 (--0CMtPtLocal@@QAE@XZ.c)
 *     ??0CMtPtRemote@@QAE@XZ @ 0x69C51D88 (--0CMtPtRemote@@QAE@XZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CMountPoint *__thiscall CMountPoint::CMountPoint(CMountPoint *this)
{
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 520;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_DWORD *)this = &CMountPoint::`vftable';
  *((_DWORD *)this + 7) = 1;
  memset((char *)this + 32, 0, v3);
  *((_DWORD *)this + 138) = 0;
  return this;
}
