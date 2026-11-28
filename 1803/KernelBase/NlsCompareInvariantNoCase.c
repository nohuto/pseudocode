/*
 * XREFs of NlsCompareInvariantNoCase @ 0x18000EA80
 * Callers:
 *     InsertLocaleHashNode @ 0x18000B4E8 (InsertLocaleHashNode.c)
 *     InsertSortHashNode @ 0x180018144 (InsertSortHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180044308 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180044438 (GetTransientLCID.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800AE994 (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800B55B8 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v5; // r9
  unsigned __int16 v6; // r10
  unsigned int v7; // r10d

  while ( a3 > 0 )
  {
    if ( !*a1 )
      break;
    v5 = *a2;
    if ( !*a2 )
      break;
    v6 = *a1 | 0x20;
    if ( (unsigned __int16)(*a1 - 65) > 0x19u )
      v6 = *a1;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    v7 = v6 - v5;
    if ( v7 )
      return v7;
    --a3;
    ++a1;
    ++a2;
  }
  if ( (a4 || a3) && (*a1 || *a2) )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
