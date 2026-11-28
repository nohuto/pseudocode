/*
 * XREFs of sub_1800C6360 @ 0x1800C6360
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_1800C6360(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_DWORD *)(a1 + 60) != a2 )
  {
    *(_DWORD *)(a1 + 60) = a2;
    if ( !a2 )
    {
      if ( *(_DWORD *)(a1 + 64) )
      {
        SHChangeNotify(4096, 5u, *(LPCVOID *)(a1 + 48), 0LL);
        *(_DWORD *)(a1 + 64) = 0;
        return 0LL;
      }
    }
  }
  return result;
}
