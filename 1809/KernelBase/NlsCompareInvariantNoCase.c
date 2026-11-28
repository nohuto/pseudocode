/*
 * XREFs of NlsCompareInvariantNoCase @ 0x180031A9C
 * Callers:
 *     InsertLocaleHashNode @ 0x18001F3E8 (InsertLocaleHashNode.c)
 *     GetWindowsLocaleDataByName @ 0x1800319BC (GetWindowsLocaleDataByName.c)
 *     InsertSortHashNode @ 0x180069888 (InsertSortHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007D4BC (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x18007DAF4 (GetTransientLCID.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800C4CFC (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800CC3E8 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v6; // cx
  int v7; // edx
  unsigned __int16 v8; // cx
  __int64 result; // rax

  while ( a3 > 0 && *a1 && *a2 )
  {
    v6 = *a2 | 0x20;
    if ( (unsigned __int16)(*a2 - 65) > 0x19u )
      v6 = *a2;
    v7 = v6;
    v8 = *a1 | 0x20;
    if ( (unsigned __int16)(*a1 - 65) > 0x19u )
      v8 = *a1;
    result = (unsigned int)v8 - v7;
    if ( v8 != v7 )
      return result;
    --a3;
    ++a1;
    ++a2;
  }
  if ( (a4 || a3) && (*a1 || *a2) )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
