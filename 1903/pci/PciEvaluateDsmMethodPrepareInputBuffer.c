/*
 * XREFs of PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C00627A0
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621CC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0062400 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625E4 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006280C (PciPrepareInputParametersForDsmMethod.c)
 */

PVOID __fastcall PciEvaluateDsmMethodPrepareInputBuffer(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5)
{
  PVOID result; // rax
  __int64 v7; // rdx
  PVOID v8; // rbx
  __int64 v9; // rax

  if ( a4 )
    *a4 = 64;
  result = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v8 = result;
  if ( result )
  {
    v9 = PciPrepareInputParametersForDsmMethod(result, v7, a1);
    if ( a5 )
      *a5 = v9;
    return v8;
  }
  return result;
}
