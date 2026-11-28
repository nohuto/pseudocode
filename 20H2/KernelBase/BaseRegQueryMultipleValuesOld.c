/*
 * XREFs of BaseRegQueryMultipleValuesOld @ 0x1800B3918
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800FF430 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FFB60 (RegQueryMultipleValuesW.c)
 * Callees:
 *     BaseRegQueryMultipleValues2Old @ 0x1800B3838 (BaseRegQueryMultipleValues2Old.c)
 */

ULONG __fastcall BaseRegQueryMultipleValuesOld(void *a1, _KEY_VALUE_ENTRY *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG result; // eax
  ULONG v6; // ecx
  ULONG v7[6]; // [rsp+30h] [rbp-18h] BYREF

  result = BaseRegQueryMultipleValues2Old(a1, a2, a3, a4, a5, v7);
  v6 = 0;
  if ( !result )
    v6 = v7[0];
  *a5 = v6;
  return result;
}
