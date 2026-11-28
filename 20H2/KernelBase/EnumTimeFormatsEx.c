/*
 * XREFs of EnumTimeFormatsEx @ 0x180070400
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x180070460 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpTimeFmtEnumProcEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  return Internal_EnumTimeFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, lParam);
}
