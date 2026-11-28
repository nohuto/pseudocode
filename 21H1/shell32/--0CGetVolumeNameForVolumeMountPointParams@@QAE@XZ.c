/*
 * XREFs of ??0CGetVolumeNameForVolumeMountPointParams@@QAE@XZ @ 0x69966792
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CGetVolumeNameForVolumeMountPointParams *__thiscall CGetVolumeNameForVolumeMountPointParams::CGetVolumeNameForVolumeMountPointParams(
        CGetVolumeNameForVolumeMountPointParams *this)
{
  size_t v3; // [esp-4h] [ebp-8h]

  LODWORD(v3) = 1044;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &CGetVolumeNameForVolumeMountPointParams::`vftable';
  memset((char *)this + 20, 0, v3);
  return this;
}
