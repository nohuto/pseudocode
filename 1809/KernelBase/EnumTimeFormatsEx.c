/*
 * XREFs of EnumTimeFormatsEx @ 0x18003FE10
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x18003FD50 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode((char *)lpLocaleName, 0);
  return Internal_EnumTimeFormats(
           (__int64 (__fastcall *)(_QWORD))lpTimeFmtEnumProcEx,
           NamedLocaleHashNode,
           dwFlags,
           1,
           1,
           lParam);
}
