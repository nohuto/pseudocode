/*
 * XREFs of ??$SafeRelease@VCFormatEngine@@@@YGXPAPAVCFormatEngine@@@Z @ 0x69BFDF41
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 */

CFormatEngine *__thiscall SafeRelease<CFormatEngine>(CFormatEngine **this)
{
  CFormatEngine *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (CFormatEngine *)CFormatEngine::Release(result);
  return result;
}
