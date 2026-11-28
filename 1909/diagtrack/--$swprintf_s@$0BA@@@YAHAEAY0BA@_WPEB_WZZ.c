/*
 * XREFs of ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x1801FA04C
 * Callers:
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA2D8 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 * Callees:
 *     vswprintf_s @ 0x18000CAE4 (vswprintf_s.c)
 */

int swprintf_s<16>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x10uLL, a2, va);
}
