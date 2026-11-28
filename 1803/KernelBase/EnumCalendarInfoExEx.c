/*
 * XREFs of EnumCalendarInfoExEx @ 0x18000ACF0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x18000AD60 (Internal_EnumCalendarInfo.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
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
