/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1800775BC
 * Callers:
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x1800777A8 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 * Callees:
 *     <none>
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
