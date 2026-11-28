/*
 * XREFs of sub_180437634 @ 0x180437634
 * Callers:
 *     sub_180435F90 @ 0x180435F90 (sub_180435F90.c)
 *     sub_1804375A8 @ 0x1804375A8 (sub_1804375A8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180437634(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v5; // ebx
  int i; // edi
  int v9; // eax
  int v10; // ecx
  int v11; // [rsp+64h] [rbp+1Ch]
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v11 = HIDWORD(a3);
  v4 = 0LL;
  v5 = a4;
  for ( i = a3; (unsigned int)v4 < *(_DWORD *)(a1 + 24); v4 = (unsigned int)(v4 + 1) )
  {
    v9 = MulDiv(*(_DWORD *)(a2 + 8 * v4), v5, i);
    v10 = *(_DWORD *)(a2 + 8 * v4 + 4);
    *(_DWORD *)(a2 + 8 * v4) = v9;
    *(_DWORD *)(a2 + 8 * v4 + 4) = MulDiv(v10, v12, v11);
  }
}
