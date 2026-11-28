/*
 * XREFs of ULongLongMult @ 0x180021068
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800E0EA0 (EnumResourceTypesInternal.c)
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
