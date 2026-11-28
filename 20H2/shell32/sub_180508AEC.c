/*
 * XREFs of sub_180508AEC @ 0x180508AEC
 * Callers:
 *     sub_180508D3C @ 0x180508D3C (sub_180508D3C.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 */

__int64 __fastcall sub_180508AEC(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  *(_DWORD *)(a1 + 12) = *(_DWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = sub_180064BA0(a1 + 24, v4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD *)(a2 + 24);
      v5 = v6 ? sub_180064BA0(a1 + 48, v6, 0xFFFFFFFFFFFFFFFFuLL) : 0;
      if ( v5 >= 0 )
      {
        v7 = *(_QWORD *)(a2 + 8);
        v5 = v7 ? sub_180064BA0(a1 + 96, v7, 0xFFFFFFFFFFFFFFFFuLL) : 0;
        if ( v5 >= 0 )
        {
          v8 = *(_QWORD *)(a2 + 32);
          v5 = v8 ? sub_180064BA0(a1 + 72, v8, 0xFFFFFFFFFFFFFFFFuLL) : 0;
          if ( v5 >= 0 )
          {
            v9 = *(_QWORD *)(a2 + 56);
            if ( v9 )
              v5 = sub_180064BA0(a1 + 136, v9, 0xFFFFFFFFFFFFFFFFuLL);
            else
              v5 = 0;
            if ( v5 >= 0 )
            {
              v10 = *(_QWORD *)(a2 + 48);
              if ( v10 )
                sub_1802A7FE8((__int64 *)(a1 + 128), v10);
            }
            *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
            *(_DWORD *)(a1 + 16) = 1;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
