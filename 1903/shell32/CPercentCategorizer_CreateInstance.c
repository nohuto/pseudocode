/*
 * XREFs of CPercentCategorizer_CreateInstance @ 0x18021D8E0
 * Callers:
 *     <none>
 * Callees:
 *     CPercentCategorizer_CreateInstanceEx @ 0x18021D91C (CPercentCategorizer_CreateInstanceEx.c)
 */

__int64 __fastcall CPercentCategorizer_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
{
  return CPercentCategorizer_CreateInstanceEx(
           (struct _tagpropertykey *)&PKEY_Null,
           (struct _tagpropertykey *)&PKEY_Null,
           0,
           12338,
           12339,
           a2,
           a3);
}
