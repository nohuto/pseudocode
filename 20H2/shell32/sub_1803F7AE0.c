/*
 * XREFs of sub_1803F7AE0 @ 0x1803F7AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F8BF0 @ 0x1803F8BF0 (sub_1803F8BF0.c)
 */

__int64 __fastcall sub_1803F7AE0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1803F8BF0();
      *a2 = *(_DWORD *)(a1 + 56);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
