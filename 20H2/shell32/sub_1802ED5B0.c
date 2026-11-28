/*
 * XREFs of sub_1802ED5B0 @ 0x1802ED5B0
 * Callers:
 *     sub_1802EBF60 @ 0x1802EBF60 (sub_1802EBF60.c)
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 *     sub_1802ED6A8 @ 0x1802ED6A8 (sub_1802ED6A8.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802999C8 @ 0x1802999C8 (sub_1802999C8.c)
 *     sub_18029A05C @ 0x18029A05C (sub_18029A05C.c)
 *     sub_18029A91C @ 0x18029A91C (sub_18029A91C.c)
 */

__int64 __fastcall sub_1802ED5B0(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r13d
  int v6; // esi
  int v7; // ebx
  unsigned int v8; // r14d
  int *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  BOOL v13; // ebx
  int v14; // eax
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v3 = a2;
  ++*(_DWORD *)(a1 + 36);
  v6 = 0;
  v7 = sub_1802999C8(*(_QWORD *)(a1 + 16), &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    do
    {
      v9 = *(int **)(a1 + 80);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v6 >= v10 )
        break;
      v11 = v3;
      v12 = *(_DWORD *)sub_1800A0920((__int64)v9, v6);
      do
      {
        if ( v11 >= v8 )
          break;
        v13 = 0;
        if ( a3 )
          v13 = !sub_18029A05C(*(_QWORD *)(a1 + 16), v12, v11);
        v14 = sub_18029A91C(*(_QWORD *)(a1 + 16), v12, v11++, v13, 1, 0LL);
        v7 = v14;
      }
      while ( v14 >= 0 );
      v3 = v17;
      ++v6;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 48) = v8;
  }
  return (unsigned int)v7;
}
