/*
 * XREFs of sub_140004D10 @ 0x140004D10
 * Callers:
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 * Callees:
 *     sub_140001790 @ 0x140001790 (sub_140001790.c)
 *     sub_140004A38 @ 0x140004A38 (sub_140004A38.c)
 *     sub_14000505C @ 0x14000505C (sub_14000505C.c)
 *     sub_140005110 @ 0x140005110 (sub_140005110.c)
 *     memcmp @ 0x1400395F6 (memcmp.c)
 *     sub_140052730 @ 0x140052730 (sub_140052730.c)
 */

char __fastcall sub_140004D10(__int64 a1, void *a2, size_t a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v6; // rdi
  char *v10; // rdi
  char v11; // r13
  __int64 v12; // r8
  char v13; // al
  int v14; // esi
  __int64 v15; // r15
  int v16; // ecx
  __int64 v17; // r14
  char *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // esi
  unsigned __int16 v30; // [rsp+30h] [rbp-49h] BYREF
  char v31; // [rsp+32h] [rbp-47h]
  unsigned int v32; // [rsp+34h] [rbp-45h]
  unsigned __int16 v33; // [rsp+38h] [rbp-41h]
  void *Buf2[2]; // [rsp+40h] [rbp-39h]
  unsigned __int16 v35; // [rsp+50h] [rbp-29h] BYREF
  char v36; // [rsp+52h] [rbp-27h]
  int v37; // [rsp+54h] [rbp-25h]
  __int16 v38; // [rsp+58h] [rbp-21h]
  __int64 v39; // [rsp+60h] [rbp-19h]
  __int64 v40; // [rsp+68h] [rbp-11h]
  __int16 v41; // [rsp+70h] [rbp-9h] BYREF
  char v42; // [rsp+72h] [rbp-7h]
  int v43; // [rsp+74h] [rbp-5h]
  __int16 v44; // [rsp+78h] [rbp-1h]
  __int128 v45; // [rsp+80h] [rbp+7h]
  void *Source; // [rsp+D0h] [rbp+57h] BYREF
  __int64 v47; // [rsp+E8h] [rbp+6Fh]

  v47 = a4;
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
    return 0;
  v30 = *(_WORD *)(a1 + 2);
  v10 = (char *)(v6 + 10);
  v11 = 0;
  v31 = *(_BYTE *)(a1 + 4);
  v32 = 0;
  v33 = 0;
  *(_OWORD *)Buf2 = 0LL;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a1 + 32);
    Source = v10;
    v13 = sub_14000505C(&v30, &Source, v12);
    v14 = a6;
    v15 = a5;
    if ( !v13 )
    {
      v10 = (char *)Source;
      *(_QWORD *)(a1 + 32) = Source;
LABEL_11:
      v32 = 1;
      v33 = a3;
      Buf2[0] = 0LL;
      Buf2[1] = a2;
      sub_140001790(&v30);
      v17 = v47;
      goto LABEL_12;
    }
    if ( a3 == v33 )
      v16 = memcmp(a2, Buf2[1], a3);
    else
      v16 = a3 - v33;
    if ( v16 < 0 )
    {
      Source = v10;
      goto LABEL_11;
    }
    if ( !v16 )
      break;
    v26 = *(_QWORD *)(a1 + 16);
    v10 = (char *)Source;
    if ( v26 )
    {
      v27 = (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) / v26;
      v28 = v32;
      if ( v32 > v27 )
      {
        sub_140052730(&v30, (unsigned int)v27);
        v26 = *(_QWORD *)(a1 + 16);
        v28 = v32;
      }
      v10 += v26 * v28;
    }
    else
    {
      v29 = 0;
      v41 = *(_WORD *)(a1 + 6);
      v42 = *(_BYTE *)(a1 + 8);
      v43 = 0;
      v44 = 0;
      v45 = 0LL;
      if ( v32 )
      {
        do
        {
          if ( !(unsigned __int8)sub_14000505C(&v41, &Source, *(_QWORD *)(a1 + 32)) )
            break;
          ++v29;
        }
        while ( v29 < v32 );
        v10 = (char *)Source;
      }
      sub_140052730(&v30, v29);
    }
  }
  v17 = v47;
  v18 = (char *)sub_140004A38(a1, (__int64)&v30, (unsigned __int64)Source, v47, v15, v14);
  v19 = 0LL;
  Source = v18;
  v10 = v18;
  if ( !v18 )
    return 1;
  v11 = 1;
LABEL_12:
  v35 = *(_WORD *)(a1 + 6);
  v36 = *(_BYTE *)(a1 + 8);
  v37 = v14;
  v38 = v15;
  v39 = v19;
  v40 = v17;
  v20 = sub_140001790(&v35);
  v21 = *(_QWORD *)(a1 + 32);
  v23 = v22 + v20;
  v24 = *(_QWORD *)(a1 + 40);
  if ( ((v24 - v21) & -(__int64)(v21 < v24)) < v23 )
    return 0;
  memmove_s(&v10[v23], v24 - v23 - (_QWORD)v10, v10, v21 - (_QWORD)v10);
  *(_QWORD *)(a1 + 32) += v23;
  if ( v11 )
  {
    if ( v31 )
      sub_140052730(&v30, v32 + 1);
  }
  else
  {
    sub_140005110(&v30, &Source);
  }
  sub_140005110(&v35, &Source);
  *(_BYTE *)(a1 + 56) = 1;
  return 1;
}
