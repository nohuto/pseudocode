/*
 * XREFs of EfspGetFilePathExtension @ 0x1C022A644
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0226210 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  unsigned __int16 v6; // di
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  SIZE_T v10; // rdx
  unsigned int v11; // r8d
  unsigned __int64 v12; // r15
  unsigned int v13; // eax
  __int64 v14; // rbp
  char *PoolWithTag; // rax
  char *v16; // rsi

  *a2 = 0LL;
  v4 = 0;
  v5 = *(_WORD *)a1 >> 1;
  v6 = 0;
  v7 = v5;
  if ( v5 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v9 = *(_WORD *)(v8 + 2LL * v7 - 2);
      if ( v9 == 46 )
        break;
      if ( v9 == 92 )
        return v4;
      if ( !--v7 )
        goto LABEL_8;
    }
    v6 = v7 - 1;
  }
LABEL_8:
  v10 = 0xFFFFFFFFLL;
  v11 = -1;
  v12 = 2LL * (v5 - (unsigned int)v6);
  if ( v12 <= 0xFFFFFFFF )
    v11 = 2 * (v5 - v6);
  v4 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v12 <= 0xFFFFFFFF )
  {
    v13 = v11 + 2;
    if ( v11 + 2 >= v11 )
      v10 = v13;
    v4 = v13 < v11 ? 0xC0000095 : 0;
    if ( v13 >= v11 )
    {
      v14 = (unsigned int)v10;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v10, 0x54736645u);
      v16 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 8) + 2LL * v6), v14 - 2);
        *(_WORD *)&v16[v12] = 0;
        *a2 = v16;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v4;
}
