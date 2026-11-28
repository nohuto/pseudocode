/*
 * XREFs of sub_18040ABAC @ 0x18040ABAC
 * Callers:
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 *     sub_18041E268 @ 0x18041E268 (sub_18041E268.c)
 * Callees:
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_18040AE40 @ 0x18040AE40 (sub_18040AE40.c)
 *     sub_18040AF70 @ 0x18040AF70 (sub_18040AF70.c)
 */

__int64 __fastcall sub_18040ABAC(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_DWORD *)(a1 + 244) != a2 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        result = sub_18040AE40(a1, a3);
      }
      else
      {
        if ( a2 != 2 )
          return 2147500037LL;
        result = sub_18040AF70();
      }
    }
    else
    {
      result = sub_18002A3D0(a1);
    }
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 244) = a2;
  }
  return result;
}
