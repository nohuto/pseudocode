/*
 * XREFs of sub_1802806D0 @ 0x1802806D0
 * Callers:
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 */

void __fastcall sub_1802806D0(__int64 a1, int a2)
{
  int *v3; // rbx
  unsigned int i; // edi
  int v6; // eax
  int v7; // r9d
  int v8; // r10d
  _DWORD *v9; // rax
  __int64 **v10; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v11; // [rsp+28h] [rbp-10h]

  v3 = (int *)&unk_180609AE4;
  for ( i = 0; i < 5; ++i )
  {
    if ( a2 == *(v3 - 1) || a2 == *v3 )
    {
      v11 = 0LL;
      v10 = (__int64 **)(a1 + 80);
      while ( 1 )
      {
        LOBYTE(v6) = sub_18004C6A4(&v10);
        if ( !v6 )
          break;
        v9 = v11;
        if ( v11 )
          v9 = v11 + 2;
        if ( v9 && v9[28] && v8 == v9[29] && v7 == v9[30] )
          goto LABEL_14;
      }
      v9 = 0LL;
LABEL_14:
      if ( v9 )
      {
        v9[28] = 0;
        if ( !v9[21] )
          v9[10] = 1;
      }
      sub_1800CEECC(a1, *v3, *(v3 - 1), v3[1]);
    }
    v3 += 3;
  }
}
