/*
 * XREFs of ??0CGetVolumeInformationParams@@QAE@XZ @ 0x69B55784
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CGetVolumeInformationParams *__thiscall CGetVolumeInformationParams::CGetVolumeInformationParams(
        CGetVolumeInformationParams *this)
{
  size_t v3; // [esp-10h] [ebp-18h]
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 1044;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CGetVolumeInformationParams::`vftable';
  memset((char *)this + 20, 0, v4);
  LODWORD(v3) = 522;
  *((_DWORD *)this + 266) = 0;
  *((_DWORD *)this + 267) = 0;
  *((_DWORD *)this + 268) = 0;
  memset((char *)this + 1076, 0, v3);
  return this;
}
