/*
 * XREFs of sub_18000C740 @ 0x18000C740
 * Callers:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_1802CF380 @ 0x1802CF380 (sub_1802CF380.c)
 *     sub_1802D0BC4 @ 0x1802D0BC4 (sub_1802D0BC4.c)
 * Callees:
 *     sub_18000C7C4 @ 0x18000C7C4 (sub_18000C7C4.c)
 */

__int64 __fastcall sub_18000C740(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  __int64 result; // rax
  int v7; // r10d
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // rcx

  result = sub_18000C7C4();
  if ( (int)result >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    v8 = 0;
    result = 2147500037LL;
    if ( v7 )
    {
      v9 = *(_QWORD *)(a1 + 16);
      while ( 1 )
      {
        v10 = 104LL * v8;
        v11 = *(_QWORD *)(v10 + v9 + 16) - *a2;
        if ( !v11 )
          v11 = *(_QWORD *)(v10 + v9 + 24) - a2[1];
        if ( !v11 )
          break;
        if ( ++v8 == v7 )
          return result;
      }
      if ( a3 )
        *a3 = *(_OWORD *)(104LL * v8 + v9);
      return 0LL;
    }
  }
  return result;
}
