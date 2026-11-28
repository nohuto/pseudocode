/*
 * XREFs of sub_1801064CC @ 0x1801064CC
 * Callers:
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1803AE560 @ 0x1803AE560 (sub_1803AE560.c)
 *     sub_18049ADD8 @ 0x18049ADD8 (sub_18049ADD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801064CC(__int64 a1, DWORD a2, const WCHAR *a3, int a4, const WCHAR *lpString2, int cchCount2)
{
  LCID ThreadLocale; // eax
  int v10; // eax

  ThreadLocale = GetThreadLocale();
  v10 = CompareStringW(ThreadLocale, a2, a3, a4, lpString2, cchCount2);
  if ( !v10 )
    v10 = CompareStringW(0x800u, a2, a3, a4, lpString2, cchCount2);
  return (unsigned int)(v10 - 2);
}
