/*
 * XREFs of ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x18031CA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1800FBC8C (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
