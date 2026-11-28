/*
 * XREFs of sub_140057188 @ 0x140057188
 * Callers:
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140057188(HLOCAL *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  SIZE_T v3; // rsi
  HLOCAL v5; // rax
  HLOCAL v7; // rax

  v2 = 0;
  v3 = a2;
  if ( *a1 )
  {
    if ( LocalSize(*a1) >= a2 )
      return v2;
    v7 = LocalReAlloc(*a1, v3, 2u);
    if ( v7 )
    {
      *a1 = v7;
      return v2;
    }
    return GetLastError();
  }
  v5 = LocalAlloc(0, a2);
  *a1 = v5;
  if ( !v5 )
    return GetLastError();
  return v2;
}
