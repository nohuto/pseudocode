/*
 * XREFs of OlmRssQueryInterface @ 0x1C0093010
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009304C (InetQueryInterfacePropertyAf.c)
 */

__int64 __fastcall OlmRssQueryInterface(_QWORD *a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return InetQueryInterfacePropertyAf(*a1, a1[1], a2, a3, a4, a5, a6);
}
