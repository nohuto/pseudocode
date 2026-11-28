/*
 * XREFs of sub_140005200 @ 0x140005200
 * Callers:
 *     sub_140004A38 @ 0x140004A38 (sub_140004A38.c)
 * Callees:
 *     memcmp @ 0x1400395F6 (memcmp.c)
 */

char *__fastcall sub_140005200(__int64 a1, char *a2, unsigned __int64 a3, const void *a4, size_t Size)
{
  unsigned __int16 v5; // di
  unsigned __int64 v6; // r15
  size_t v8; // r13
  unsigned __int64 v9; // r14
  char *v10; // rbx
  char *v11; // rsi
  int v12; // eax
  int v13; // ecx
  bool v14; // cc
  unsigned __int16 v16; // [rsp+20h] [rbp-68h]
  char v17; // [rsp+22h] [rbp-66h]
  int v18; // [rsp+24h] [rbp-64h] BYREF
  unsigned __int16 v19; // [rsp+28h] [rbp-60h] BYREF
  void *Buf2[2]; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+90h] [rbp+8h]
  unsigned __int16 Destination; // [rsp+98h] [rbp+10h] BYREF
  char *v23; // [rsp+A0h] [rbp+18h]
  const void *v24; // [rsp+A8h] [rbp+20h]

  v24 = a4;
  v21 = a1;
  v5 = 0;
  v16 = *(_WORD *)(a1 + 6);
  v6 = a3;
  v17 = *(_BYTE *)(a1 + 8);
  v18 = 0;
  v19 = 0;
  *(_OWORD *)Buf2 = 0LL;
  if ( a3 )
  {
    v8 = Size;
    do
    {
      v9 = *(_QWORD *)(a1 + 32);
      v10 = &a2[*(_QWORD *)(a1 + 16) * (v6 >> 1)];
      v11 = v10;
      if ( v17 == 1 )
      {
        v11 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v9 )
          goto LABEL_8;
        Buf2[0] = &a2[*(_QWORD *)(a1 + 16) * (v6 >> 1)];
        memcpy_s(&Destination, 2uLL, v10, 2uLL);
        v18 = Destination;
      }
      else
      {
        if ( v17 != 2 )
          goto LABEL_5;
        v11 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v9 )
          goto LABEL_8;
        Buf2[0] = &a2[*(_QWORD *)(a1 + 16) * (v6 >> 1)];
        memcpy_s(&v18, 4uLL, v10, 4uLL);
      }
      a4 = v24;
LABEL_5:
      v19 = v16;
      v5 = v16;
      if ( v16 )
        goto LABEL_6;
      v23 = v11 + 2;
      if ( (unsigned __int64)(v11 + 2) <= v9 )
      {
        memcpy_s(&v19, 2uLL, v11, 2uLL);
        a4 = v24;
        v11 = v23;
        v5 = v19;
LABEL_6:
        if ( (unsigned __int64)&v11[v5] <= v9 )
        {
          Buf2[1] = v11;
          v10 = &v11[v5];
        }
      }
LABEL_8:
      if ( v8 == v5 )
      {
        v12 = memcmp(a4, Buf2[1], v8);
        a4 = v24;
        v13 = v12;
      }
      else
      {
        v13 = v8 - v5;
      }
      if ( v13 <= 0 )
        v6 >>= 1;
      else
        v6 += -1LL - (v6 >> 1);
      v14 = v13 <= 0;
      a1 = v21;
      if ( v14 )
        v10 = a2;
      a2 = v10;
    }
    while ( v6 );
  }
  return a2;
}
