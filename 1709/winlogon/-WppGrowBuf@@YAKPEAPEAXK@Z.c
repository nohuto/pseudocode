/*
 * XREFs of ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x140050FE0
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x14002D614 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WppGrowBuf(void **a1, unsigned int a2)
{
  unsigned int v2; // ebx
  HLOCAL v4; // rax
  HLOCAL v7; // rax

  v2 = 0;
  if ( *a1 )
  {
    if ( LocalSize(*a1) >= a2 )
      return v2;
    v7 = LocalReAlloc(*a1, a2, 2u);
    if ( v7 )
    {
      *a1 = v7;
      return v2;
    }
    return GetLastError();
  }
  v4 = LocalAlloc(0, a2);
  *a1 = v4;
  if ( !v4 )
    return GetLastError();
  return v2;
}
