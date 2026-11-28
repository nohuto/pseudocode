/*
 * XREFs of sub_18047E7D0 @ 0x18047E7D0
 * Callers:
 *     sub_18047D054 @ 0x18047D054 (sub_18047D054.c)
 * Callees:
 *     sub_18047E5E4 @ 0x18047E5E4 (sub_18047E5E4.c)
 */

__int64 __fastcall sub_18047E7D0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  const WCHAR *lpString2; // rbx
  const WCHAR *v7; // rdi
  LCID ThreadLocale; // eax

  v4 = a3;
  if ( !sub_18047E5E4(a1, *(const WCHAR **)(a1 + 8), a3, *(const WCHAR **)(a2 + 8)) )
  {
    lpString2 = *(const WCHAR **)(a2 + 8);
    v7 = *(const WCHAR **)(a1 + 8);
    ThreadLocale = GetThreadLocale();
    return (unsigned int)(CompareStringW(ThreadLocale, 1u, v7, -1, lpString2, -1) - 2);
  }
  return v4;
}
