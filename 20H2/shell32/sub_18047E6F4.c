/*
 * XREFs of sub_18047E6F4 @ 0x18047E6F4
 * Callers:
 *     sub_18047CF88 @ 0x18047CF88 (sub_18047CF88.c)
 *     sub_18047E2E8 @ 0x18047E2E8 (sub_18047E2E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047E6F4(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v3; // rdi
  LCID ThreadLocale; // eax

  lpString2 = *a2;
  v3 = *a1;
  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) - 2);
}
