/*
 * XREFs of EnumCalendarInfoExEx @ 0x180018650
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x1800186D0 (Internal_EnumCalendarInfo.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall EnumCalendarInfoExEx(
        CALINFO_ENUMPROCEXEX pCalInfoEnumProcExEx,
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPARAM lParam)
{
  int v6; // esi
  int NamedLocaleHashNode; // edx

  v6 = (int)pCalInfoEnumProcExEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName);
  if ( !lpReserved )
    return Internal_EnumCalendarInfo(v6, NamedLocaleHashNode, Calendar, CalType, 1, 1, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
