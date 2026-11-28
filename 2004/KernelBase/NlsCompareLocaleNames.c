/*
 * XREFs of NlsCompareLocaleNames @ 0x18001A174
 * Callers:
 *     InsertLocaleHashNode @ 0x180018F88 (InsertLocaleHashNode.c)
 *     InsertSortHashNode @ 0x18004034C (InsertSortHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800795AC (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180079BE4 (GetTransientLCID.c)
 *     DeriveReadingLayout @ 0x1800CA204 (DeriveReadingLayout.c)
 *     NlsUpdateLocale @ 0x1800CB420 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800D2440 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareLocaleNames(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // r9
  unsigned int v8; // ecx

  while ( a3 > 0 )
  {
    if ( !*a1 )
      break;
    v6 = *a2;
    if ( !*a2 )
      break;
    v7 = *a1 | 0x20;
    if ( (unsigned __int16)(*a1 - 65) > 0x19u )
      v7 = *a1;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( v7 == 95 )
      v7 = 45;
    if ( v6 == 95 )
      v6 = 45;
    v8 = v7 - v6;
    if ( v8 )
      return v8;
    --a3;
    ++a1;
    ++a2;
  }
  if ( (a4 || a3) && (*a1 || *a2) )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
