/*
 * XREFs of ??0CDrvSizeThreadData@@QAE@PAVCDriveProps@@@Z @ 0x69AD9B27
 * Callers:
 *     ?_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC664 (-_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     <none>
 */

CDrvSizeThreadData *__thiscall CDrvSizeThreadData::CDrvSizeThreadData(CDrvSizeThreadData *this, struct CDriveProps *a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  *((_DWORD *)this + 9) = 1;
  return this;
}
