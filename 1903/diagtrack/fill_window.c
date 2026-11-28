/*
 * XREFs of fill_window @ 0x1801EB620
 * Callers:
 *     deflate_fast @ 0x1801EAA60 (deflate_fast.c)
 *     deflate_huff @ 0x1801EAE28 (deflate_huff.c)
 *     deflate_slow @ 0x1801EAFA0 (deflate_slow.c)
 *     deflate_stored @ 0x1801EB470 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     read_buf @ 0x1801EBD0C (read_buf.c)
 */

__int16 __fastcall fill_window(_QWORD *a1)
{
  _UNKNOWN **v1; // rax
  size_t v2; // rdi
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rax
  _WORD *v9; // rdx
  unsigned int v10; // ecx
  __int16 v11; // ax
  int v12; // r8d
  _WORD *v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // r8d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v1 = &retaddr;
  v2 = *((unsigned int *)a1 + 17);
  v4 = *((_DWORD *)a1 + 39);
  do
  {
    v5 = *((_DWORD *)a1 + 37);
    v6 = *((_DWORD *)a1 + 22) - v5 - v4;
    if ( v5 >= (int)v2 + *((_DWORD *)a1 + 17) - 262 )
    {
      memcpy_0((void *)a1[10], (const void *)(a1[10] + v2), v2);
      v7 = *((unsigned int *)a1 + 29);
      v8 = a1[13];
      *((_DWORD *)a1 + 38) -= v2;
      *((_DWORD *)a1 + 37) -= v2;
      *((_DWORD *)a1 + 33) -= v2;
      v9 = (_WORD *)(v8 + 2 * v7);
      do
      {
        v10 = (unsigned __int16)*--v9;
        v11 = v10 - v2;
        if ( v10 < (unsigned int)v2 )
          v11 = 0;
        *v9 = v11;
        LODWORD(v7) = v7 - 1;
      }
      while ( (_DWORD)v7 );
      v12 = v2;
      v13 = (_WORD *)(a1[12] + 2 * v2);
      do
      {
        v14 = (unsigned __int16)*--v13;
        LOWORD(v1) = v14 - v2;
        if ( v14 < (unsigned int)v2 )
          LOWORD(v1) = 0;
        *v13 = (_WORD)v1;
        --v12;
      }
      while ( v12 );
      v6 += v2;
    }
    if ( !*(_DWORD *)(*a1 + 8LL) )
      break;
    LODWORD(v1) = read_buf(*a1, a1[10] + *((unsigned int *)a1 + 37) + (unsigned __int64)*((unsigned int *)a1 + 39), v6);
    *((_DWORD *)a1 + 39) += (_DWORD)v1;
    v4 = *((_DWORD *)a1 + 39);
    if ( v4 >= 3 )
    {
      v1 = (_UNKNOWN **)*((unsigned int *)a1 + 37);
      v15 = a1[10];
      v16 = *((_DWORD *)a1 + 32);
      v17 = *((unsigned __int8 *)v1 + v15);
      *((_DWORD *)a1 + 28) = v17;
      LODWORD(v1) = *(unsigned __int8 *)((unsigned int)((_DWORD)v1 + 1) + v15);
      *((_DWORD *)a1 + 28) = *((_DWORD *)a1 + 31) & ((unsigned int)v1 ^ (v17 << v16));
    }
    if ( v4 >= 0x106 )
      break;
    v1 = (_UNKNOWN **)*a1;
  }
  while ( *(_DWORD *)(*a1 + 8LL) );
  return (__int16)v1;
}
