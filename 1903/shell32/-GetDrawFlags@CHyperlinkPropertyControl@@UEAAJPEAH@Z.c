/*
 * XREFs of ?GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z @ 0x1802BE9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHyperlinkPropertyControl::GetDrawFlags(CHyperlinkPropertyControl *this, int *a2)
{
  unsigned int v2; // r8d
  int v3; // eax

  v2 = *((_DWORD *)this + 34);
  v3 = (v2 >> 2) & 1 | 2;
  if ( (v2 & 2) == 0 )
    v3 = (v2 >> 2) & 1;
  *a2 = v3 | 4;
  return 0LL;
}
