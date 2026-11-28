/*
 * XREFs of sub_1C003EF14 @ 0x1C003EF14
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 *     sub_1C003EFE4 @ 0x1C003EFE4 (sub_1C003EFE4.c)
 */

__int64 __fastcall sub_1C003EF14(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v8; // edx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx

  v4 = a1 + 776;
  sub_1C000FAC0((__m128 *)(a1 + 776), 0, 0x78uLL);
  if ( !a2 || (result = sub_1C003EFE4(a1, a2 + 20, *(unsigned int *)(a2 + 16), v4), (int)result >= 0) )
  {
    v8 = *(_DWORD *)(a1 + 920);
    v9 = *(_QWORD *)(a1 + 696) - *(_QWORD *)(a1 + 816);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 704) - *(_QWORD *)(a1 + 824);
      if ( !v9 )
        v9 = *(unsigned int *)(a1 + 712) - (unsigned __int64)*(unsigned int *)(a1 + 832);
    }
    if ( v9 )
      v10 = v8 & 0xFFFFFFFB;
    else
      v10 = v8 | 4;
    v11 = *(_QWORD *)(a1 + 928);
    *(_DWORD *)(a1 + 920) = v10;
    if ( !v11 )
      return 0LL;
    result = sub_1C003EA38(v11, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
