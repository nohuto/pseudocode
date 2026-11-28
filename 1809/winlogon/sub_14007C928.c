/*
 * XREFs of sub_14007C928 @ 0x14007C928
 * Callers:
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 * Callees:
 *     sub_14007B64C @ 0x14007B64C (sub_14007B64C.c)
 */

void __fastcall sub_14007C928(__int64 a1, int a2)
{
  void **v2; // rdi
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int128 v7; // xmm6
  void **v8; // rbx
  void *Buf2[2]; // [rsp+20h] [rbp-38h]

  if ( a2 > 1 )
  {
    v2 = (void **)(a1 + 16);
    v4 = (unsigned int)(a2 - 1);
    v5 = 0LL;
    do
    {
      v6 = v5;
      v7 = *(_OWORD *)v2;
      *(_OWORD *)Buf2 = *(_OWORD *)v2;
      if ( v5 >= 0 )
      {
        v8 = v2;
        do
        {
          if ( sub_14007B64C(*(v8 - 1), Buf2[1]) <= 0 )
            break;
          *(_OWORD *)v8 = *((_OWORD *)v8 - 1);
          v8 -= 2;
          --v6;
        }
        while ( v6 >= 0 );
      }
      v2 += 2;
      ++v5;
      *(_OWORD *)(a1 + 16 * (v6 + 1)) = v7;
      --v4;
    }
    while ( v4 );
  }
}
