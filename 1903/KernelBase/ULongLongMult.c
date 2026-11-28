/*
 * XREFs of ULongLongMult @ 0x18001E830
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001D858 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180086B88 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800F56A4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  HRESULT result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  result = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = v4;
  }
  else
  {
    *pullResult = -1LL;
    return -2147024362;
  }
  return result;
}
