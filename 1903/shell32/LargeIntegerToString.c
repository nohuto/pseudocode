/*
 * XREFs of LargeIntegerToString @ 0x1801F7330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall LargeIntegerToString(__int64 *a1, WCHAR *a2, unsigned int a3, int a4, NUMBERFMTW *a5, char a6)
{
  return Int64ToString(*a1, a2, a3, a4, a5, a6);
}
