/*
 * XREFs of NlsConvertGroupingStringToUINT @ 0x1800CD824
 * Callers:
 *     GetNumberFormatWorker @ 0x180074144 (GetNumberFormatWorker.c)
 *     GetCurrencyFormatWorker @ 0x1800CD39C (GetCurrencyFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertGroupingStringToUINT(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r9
  int v2; // r11d
  unsigned int v3; // edx
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // r10

  v1 = a1;
  v2 = 0;
  v3 = 0;
  if ( !a1 )
    goto LABEL_11;
  v4 = *a1;
  if ( !*a1 )
    goto LABEL_11;
  v5 = *a1;
  do
  {
    if ( (unsigned __int16)(v5 - 48) <= 9u )
    {
      if ( v5 != 48 || (v5 = v4, v1[1]) )
        v3 = v5 + 2 * (5 * v3 - 24);
      else
        v2 = 1;
    }
    v4 = *++v1;
    v5 = *v1;
  }
  while ( *v1 );
  if ( !v2 )
LABEL_11:
    v3 *= 10;
  return v3;
}
