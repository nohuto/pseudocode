/*
 * XREFs of sub_180257A00 @ 0x180257A00
 * Callers:
 *     sub_1802585B0 @ 0x1802585B0 (sub_1802585B0.c)
 * Callees:
 *     sub_1800B20BC @ 0x1800B20BC (sub_1800B20BC.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180256320 @ 0x180256320 (sub_180256320.c)
 *     sub_180256684 @ 0x180256684 (sub_180256684.c)
 */

__int64 __fastcall sub_180257A00(__int64 a1, void *a2)
{
  __int64 *v2; // rsi
  int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL *v9; // rdi
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v4 = 0;
  v5 = (_DWORD *)sub_1800B20BC(a1, (int **)(a1 + 8), a2, 4, 0LL);
  lpMem = v5;
  if ( v5 )
  {
    v5[1] = 131097;
  }
  else
  {
    v4 = sub_180256684((__int64)a2, v6, v7, v8, (HLOCAL **)&lpMem);
    if ( v4 >= 0 )
    {
      v9 = (HLOCAL *)lpMem;
      v4 = sub_1800FC7B4(v2, (__int64)lpMem);
      if ( v4 < 0 )
      {
        if ( v9 )
          sub_180256320(v9);
      }
    }
  }
  return (unsigned int)v4;
}
