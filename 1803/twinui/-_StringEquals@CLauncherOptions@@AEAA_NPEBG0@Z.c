/*
 * XREFs of ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1800EFBEC
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800F0FC0 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLauncherOptions::_StringEquals(CLauncherOptions *this, const WCHAR *a2, const WCHAR *a3)
{
  return CompareStringEx((LPCWSTR)&word_180453F83[1], 1u, a2, -1, a3, -1, 0LL, 0LL, 0LL) == 2;
}
