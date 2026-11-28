/*
 * XREFs of IsValidSeparatorString @ 0x1800693E4
 * Callers:
 *     IsValidNumberFormat @ 0x180069378 (IsValidNumberFormat.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x1800D37F0 (IsValidCurrencyFormat.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidSeparatorString(_WORD *a1, unsigned int a2, int a3)
{
  __int16 v3; // r9
  _WORD *v4; // rax
  __int64 v5; // rax

  v3 = *a1;
  v4 = a1;
  while ( v3 )
  {
    if ( (unsigned __int16)(v3 - 48) <= 9u )
      return 0LL;
    v3 = *++v4;
  }
  v5 = v4 - a1;
  return (unsigned int)v5 < a2 && (!a3 || (_DWORD)v5);
}
