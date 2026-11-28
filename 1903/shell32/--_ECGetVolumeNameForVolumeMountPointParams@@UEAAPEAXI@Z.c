/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1800FBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1800FBCDC (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x438uLL);
  return this;
}
