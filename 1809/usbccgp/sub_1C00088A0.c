/*
 * XREFs of sub_1C00088A0 @ 0x1C00088A0
 * Callers:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 * Callees:
 *     sub_1C0008B40 @ 0x1C0008B40 (sub_1C0008B40.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C00088A0(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned __int16 v8; // si
  unsigned int v9; // eax
  unsigned __int64 v10; // r14
  unsigned __int8 ***v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rax
  _BYTE *v14; // r10
  unsigned __int8 v15; // dl
  char *PoolWithTag; // rax
  char *v17; // rdi
  char *v18; // r15
  __int64 v19; // r12
  char v20; // al
  unsigned __int16 v21; // bp
  unsigned int v22; // eax
  unsigned __int8 *v23; // rdx
  unsigned __int8 *v24; // rbx
  __int64 v25; // rcx
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // r8d
  unsigned int v29; // ebx
  char v31; // cl
  char v32; // cl
  __int64 v33; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v34; // [rsp+40h] [rbp-58h] BYREF
  __int16 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD *)(a1 + 240);
  v33 = v6;
  v36 = v4;
  if ( a3 < 9 || !a2 )
  {
    *a4 = 0;
    return 3221225990LL;
  }
  v7 = *(_QWORD *)(v4 + 56);
  v8 = 9;
  v9 = *(_DWORD *)(a1 + 12);
  v10 = v7 + *(unsigned __int16 *)(v7 + 2);
  if ( v9 )
  {
    v11 = *(unsigned __int8 ****)(v6 + 8);
    v12 = v9;
    do
    {
      v13 = **v11;
      v14 = v13 + 2;
      do
      {
        v15 = *v13;
        if ( *v13 < 2u )
          break;
        if ( v13[1] != 11 || (*(_DWORD *)(v4 + 1224) & 2) != 0 )
          v8 += v15;
        v13 += v15;
        if ( (unsigned __int64)v13 >= v10 )
          break;
      }
      while ( v13[1] != 4 || v13[2] == *v14 );
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v8, 0x43627355u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000D000(PoolWithTag, 0LL, v8);
    if ( v8 >= 9u )
    {
      v18 = v17 + 9;
      *(_QWORD *)v17 = *(_QWORD *)v7;
      v19 = 0LL;
      v20 = *(_BYTE *)(v7 + 8);
      v21 = v8 - 9;
      v17[8] = v20;
      v22 = *(_DWORD *)(a1 + 12);
      if ( v22 )
      {
        do
        {
          v23 = **(unsigned __int8 ***)(*(_QWORD *)(v33 + 8) + 8 * v19);
          v34 = v23;
          v24 = v23;
          do
          {
            LOBYTE(v25) = *v24;
            if ( *v24 < 2u )
              break;
            if ( v24[1] != 11 || (*(_DWORD *)(v36 + 1224) & 2) != 0 )
            {
              if ( v21 < (unsigned __int8)v25 )
                goto LABEL_34;
              sub_1C000CCC0(v18, v24, (unsigned __int8)v25);
              v25 = *v24;
              v23 = v34;
              v18 += v25;
              v21 -= v25;
            }
            v24 += (unsigned __int8)v25;
            if ( (unsigned __int64)v24 >= v10 )
              break;
          }
          while ( v24[1] != 4 || v24[2] == v23[2] );
          v22 = *(_DWORD *)(a1 + 12);
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < v22 );
      }
      v17[4] = v22;
      *((_WORD *)v17 + 1) = v8;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1362LL) )
      {
        v31 = v17[7];
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
          v32 = v31 | 0x20;
        else
          v32 = v31 & 0xDF;
        v17[7] = v32;
      }
      v26 = a3;
      if ( a3 > v8 )
        v26 = v8;
      *a4 = v26;
      sub_1C000CCC0(a2, v17, v26);
      v35 = *(_WORD *)a4;
      v34 = a2;
      sub_1C0008B40(*(_QWORD *)(v36 + 1368), v27, v28, 24, (__int64)&unk_1C00154B8, (__int64)&v34);
      v29 = 0;
      goto LABEL_29;
    }
LABEL_34:
    v29 = -1073741668;
  }
  else
  {
    v29 = -1073741670;
  }
  *a4 = 0;
LABEL_29:
  if ( v17 )
    ExFreePoolWithTag(v17, 0x43627355u);
  return v29;
}
