/*
 * XREFs of ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x18031D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1800FBCDC (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CGetVolumeInformationParams *__fastcall CGetVolumeInformationParams::`vector deleting destructor'(
        CGetVolumeInformationParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
