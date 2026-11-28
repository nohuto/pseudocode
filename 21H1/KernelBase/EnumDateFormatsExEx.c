/*
 * XREFs of EnumDateFormatsExEx @ 0x180069D70
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x180069DD0 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpDateFmtEnumProcExEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  return Internal_EnumDateFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, 1, lParam);
}
