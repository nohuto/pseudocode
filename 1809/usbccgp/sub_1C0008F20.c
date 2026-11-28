/*
 * XREFs of sub_1C0008F20 @ 0x1C0008F20
 * Callers:
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

unsigned __int16 *__fastcall sub_1C0008F20(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned __int16 *v5; // rsi
  __int16 v6; // bx
  __int64 v8; // r15
  int v10; // edx
  unsigned __int16 v11; // di
  unsigned __int16 v12; // r8
  _QWORD *v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 *PoolWithTag; // rax
  _WORD *v16; // rcx
  unsigned __int16 v17; // r9
  _BYTE *v18; // r10
  unsigned int v19; // r8d
  unsigned int v20; // edx
  _DWORD *v21; // rax
  __int64 v22; // r10

  v5 = 0LL;
  v6 = 0;
  v8 = a2;
  LOBYTE(a2) = 4;
  sub_1C00055E0(*(_QWORD *)(a1 + 1368), a2, 1, 46, (__int64)&unk_1C00154C8);
  v11 = 40;
  v12 = 0;
  if ( a4 )
  {
    while ( 1 )
    {
      v13 = (_QWORD *)(a3 + 16LL * v12);
      v14 = 24 * (*(unsigned __int8 *)(*v13 + 4LL) + 1);
      v10 = 0xFFFF - v14;
      if ( v11 > v10 )
        break;
      v11 += v14;
      v13[1] = 0LL;
      ++v6;
      if ( ++v12 >= a4 )
        goto LABEL_4;
    }
    LOBYTE(v10) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v10, 8, 47, (__int64)&unk_1C00154C8);
    return 0LL;
  }
  else
  {
LABEL_4:
    if ( v6 == *(unsigned __int8 *)(v8 + 4) )
    {
      PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(PoolType, v11, 0x43627355u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C000D000(PoolWithTag, 0LL, v11);
        v16 = v5 + 20;
        v17 = 0;
        if ( a4 )
        {
          while ( 1 )
          {
            v18 = *(_BYTE **)(a3 + 16LL * v17);
            v19 = (unsigned __int8)v18[4];
            v20 = v19 + 1;
            LOWORD(v20) = 24 * (v19 + 1);
            if ( (char *)v16 + (unsigned __int16)v20 > (char *)v5 + v11 )
              break;
            *((_BYTE *)v16 + 2) = v18[2];
            *((_BYTE *)v16 + 3) = v18[3];
            *((_DWORD *)v16 + 4) = v19;
            if ( v19 )
            {
              v21 = v16 + 22;
              v22 = v19;
              do
              {
                *(v21 - 1) = -1;
                *v21 = 0;
                v21 += 6;
                --v22;
              }
              while ( v22 );
            }
            ++v17;
            *v16 = v20;
            v16 = (_WORD *)((char *)v16 + (unsigned __int16)v20);
            if ( v17 >= a4 )
              goto LABEL_12;
          }
          LOBYTE(v20) = 2;
          sub_1C00055E0(*(_QWORD *)(a1 + 1368), v20, 8, 49, (__int64)&unk_1C00154C8);
          ExFreePoolWithTag(v5, 0x43627355u);
          return 0LL;
        }
        else
        {
LABEL_12:
          *v5 = v11;
          v5[1] = 0;
          *((_QWORD *)v5 + 3) = v8;
        }
      }
    }
    else
    {
      LOBYTE(v10) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v10, 8, 48, (__int64)&unk_1C00154C8);
    }
    return v5;
  }
}
