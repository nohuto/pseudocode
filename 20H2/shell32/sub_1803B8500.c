/*
 * XREFs of sub_1803B8500 @ 0x1803B8500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B7C40 @ 0x1803B7C40 (sub_1803B7C40.c)
 *     sub_1803B7EA0 @ 0x1803B7EA0 (sub_1803B7EA0.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 */

__int64 __fastcall sub_1803B8500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6, _DWORD *a7)
{
  __int64 *v7; // rbx
  __int64 result; // rax
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = a6;
  result = 2147942487LL;
  if ( a6 )
  {
    *a6 = 0LL;
    if ( a4 )
    {
      result = sub_1803B7EA0(a4, v7);
      if ( (int)result >= 0 || (result = sub_1803B8B24(a1 - 32, a4, v7), (int)result >= 0) )
      {
        if ( *v7 )
        {
          v11[0] = *v7;
          LODWORD(a6) = 0x1000000;
          result = sub_1803B7C40(a1, 1, v11, &a6);
          if ( (int)result >= 0 )
          {
            if ( a7 )
            {
              if ( *a7 )
                return sub_1803B7C40(a1, 1, v11, a7);
            }
          }
        }
      }
    }
  }
  return result;
}
