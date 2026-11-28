/*
 * XREFs of EnumTimeFormatsEx @ 0x18006CAE0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x18006CB40 (Internal_EnumTimeFormats.c)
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
