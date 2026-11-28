/*
 * XREFs of sub_1C0022CF0 @ 0x1C0022CF0
 * Callers:
 *     sub_1C0022C10 @ 0x1C0022C10 (sub_1C0022C10.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00073A0 @ 0x1C00073A0 (sub_1C00073A0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011B88 @ 0x1C0011B88 (sub_1C0011B88.c)
 *     sub_1C0022FD0 @ 0x1C0022FD0 (sub_1C0022FD0.c)
 */

__int64 __fastcall sub_1C0022CF0(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebp
  char **v6; // r13
  unsigned int v8; // r14d
  unsigned int v9; // edi
  int v10; // r9d
  int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rbx
  char v14; // r11
  _BYTE *v15; // r10
  unsigned int v16; // ecx
  __int64 v17; // r10
  _BYTE *v18; // r9
  char v19; // r8
  unsigned int i; // eax
  __int64 result; // rax
  __m128 *PoolWithTag; // rax
  int v23; // edx
  char *v24; // rdi
  __int64 v25; // rax
  int v26; // esi
  unsigned int v27; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  *(_QWORD *)a2 = 0LL;
  v6 = (char **)a2;
  *a3 = 0;
  v8 = 0;
  v9 = *(unsigned __int8 *)(v3 + 4);
  while ( 1 )
  {
    v10 = -1;
    v11 = 0;
    v12 = 0;
    if ( v9 != 1 )
    {
      v13 = *(_QWORD *)(a1 + 88);
      while ( 1 )
      {
        a2 = *(_QWORD *)(v13 + 16LL * v12);
        v14 = *(_BYTE *)(a2 + 5);
        if ( v14 == 13 || *(_BYTE *)(a1 + 1364) && v14 == 1 && !*(_BYTE *)(a2 + 7) )
          goto LABEL_18;
        if ( v11 == v8 )
          goto LABEL_20;
        LODWORD(a2) = 2 * (v12 + 1);
        v15 = *(_BYTE **)(v13 + 16LL * (v12 + 1));
        if ( v14 == 1 )
          break;
        v10 = -1;
        if ( !v15[3] )
          goto LABEL_17;
LABEL_18:
        if ( ++v12 >= v9 - 1 )
          goto LABEL_19;
      }
      v16 = v12;
      if ( v10 != -1 )
        v16 = v10;
      v10 = v16;
      if ( v15[5] == 1 )
      {
        a2 = *(_QWORD *)(v13 + 16LL * v16);
        if ( *(_BYTE *)(a2 + 6) != v15[6] )
          goto LABEL_18;
      }
      v10 = -1;
LABEL_17:
      ++v11;
      goto LABEL_18;
    }
LABEL_19:
    if ( v11 != v8 )
      break;
LABEL_20:
    v17 = *(_QWORD *)(a1 + 88);
    v27 = 1;
    v18 = *(_BYTE **)(v17 + 16LL * v12);
    v19 = v18[5];
    if ( v19 == 13 )
      goto LABEL_32;
    if ( *(_BYTE *)(a1 + 1364) )
    {
      if ( v19 != 1 )
        goto LABEL_30;
      if ( !v18[7] )
        goto LABEL_32;
    }
    else if ( v19 != 1 )
    {
      goto LABEL_30;
    }
    for ( i = v12 + 1; i < v9; ++i )
    {
      a2 = *(_QWORD *)(v17 + 16LL * i);
      if ( *(_BYTE *)(a2 + 5) != v19 )
        break;
      if ( *(_BYTE *)(a2 + 6) == v18[6] )
        break;
    }
LABEL_30:
    ++v8;
  }
  v27 = 0;
LABEL_32:
  if ( v8 )
  {
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PoolType, 88LL * v8, 0x43627355u);
    v24 = (char *)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0, 88LL * v8);
      while ( 1 )
      {
        v25 = sub_1C0022FD0(a1, v4, &v27);
        if ( v25 )
        {
          v26 = sub_1C00073A0(a1, (__int64)&v24[88 * v4], *(unsigned __int8 *)(*(_QWORD *)v25 + 2LL), v27);
          if ( v26 < 0 )
            break;
        }
        v24[88 * v4 + 4] = v4;
        if ( ++v4 >= v8 )
        {
          *v6 = v24;
          result = 0LL;
          *a3 = v8;
          return result;
        }
      }
      sub_1C0011B88(v24, v8);
      return (unsigned int)v26;
    }
    else
    {
      LOBYTE(v23) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v23, 8, 64, (__int64)&unk_1C00152A8);
      sub_1C000C650(a1, 0xC000009A, 0, -1610612731, 1128680498, 0LL, 0);
      return 3221225626LL;
    }
  }
  else
  {
    LOBYTE(a2) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), a2, 8, 63, (__int64)&unk_1C00152A8);
    sub_1C000C650(a1, 0xC000009C, 0, -1610612730, 1128680497, *(_QWORD *)(a1 + 48), 9u);
    return 3221225628LL;
  }
}
