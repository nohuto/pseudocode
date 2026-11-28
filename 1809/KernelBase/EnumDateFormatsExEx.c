/*
 * XREFs of EnumDateFormatsExEx @ 0x180081400
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x180081460 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  unsigned int NamedLocaleHashNode; // eax

  v4 = (int)lpDateFmtEnumProcExEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((char *)lpLocaleName, 0);
  return Internal_EnumDateFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, 1, lParam);
}
