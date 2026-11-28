/*
 * XREFs of NlsConvertStringToIntegerW @ 0x180018D04
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     QueryRegDefaultSortingVersion @ 0x180018C2C (QueryRegDefaultSortingVersion.c)
 *     GetDateFormatEx @ 0x180060E40 (GetDateFormatEx.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int16 *v6; // r11
  int v7; // edx
  int v8; // edi
  unsigned int v9; // eax
  __int16 v10; // cx
  unsigned int v11; // ebx
  unsigned __int16 v12; // ax
  int v13; // r8d

  v4 = 0;
  v6 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v7 = 11;
  v8 = 0;
  if ( a3 != -1 )
    v7 = a3;
  if ( v7 <= 0 )
    return 1LL;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v6;
    v11 = v9;
    ++v6;
    v12 = v10 - 48;
    if ( (unsigned __int16)(v10 - 48) <= 9u )
      goto LABEL_10;
    if ( a2 != 16 )
      break;
    if ( (unsigned __int16)(v10 - 65) <= 5u )
    {
      v13 = (unsigned __int16)(v10 - 55);
      goto LABEL_11;
    }
    if ( (unsigned __int16)(v10 - 97) > 5u )
      break;
    v12 = v10 - 87;
LABEL_10:
    v13 = v12;
    if ( a2 != 16 )
    {
      v9 = v12 + 10 * v11;
      goto LABEL_12;
    }
LABEL_11:
    v9 = v13 | (16 * v11);
LABEL_12:
    *a4 = v9;
    if ( v9 < v11 )
      return 0LL;
    if ( ++v8 >= v7 )
      return 1LL;
  }
  LOBYTE(v4) = v10 == 0;
  return v4;
}
