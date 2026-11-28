/*
 * XREFs of OlmRssSetInterface @ 0x1C00E2460
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00B0CE0 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall OlmRssSetInterface(__int64 *a1, int a2, int a3, int a4, __int64 a5, unsigned int a6)
{
  return InetSetInterfacePropertyAf(*a1, a1[1], a2, a3, a4, a5, a6);
}
