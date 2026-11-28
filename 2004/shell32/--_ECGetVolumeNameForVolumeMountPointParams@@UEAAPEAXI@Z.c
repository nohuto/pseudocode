/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180106750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18010678C (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x438);
  return this;
}
