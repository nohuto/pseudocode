/*
 * XREFs of fill_window @ 0x180241ED4
 * Callers:
 *     deflate_fast @ 0x180241300 (deflate_fast.c)
 *     deflate_huff @ 0x1802416CC (deflate_huff.c)
 *     deflate_slow @ 0x180241850 (deflate_slow.c)
 *     deflate_stored @ 0x180241D20 (deflate_stored.c)
 * Callees:
 *     read_buf @ 0x180107CD0 (read_buf.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

__int16 __fastcall fill_window(__int64 a1)
{
  __int64 v1; // rax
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

  v1 = (__int64)&retaddr;
  v2 = *(unsigned int *)(a1 + 68);
  v4 = *(_DWORD *)(a1 + 156);
  do
  {
    v5 = *(_DWORD *)(a1 + 148);
    v6 = *(_DWORD *)(a1 + 88) - v5 - v4;
    if ( v5 >= (int)v2 + *(_DWORD *)(a1 + 68) - 262 )
    {
      memcpy_0(*(void **)(a1 + 80), (const void *)(*(_QWORD *)(a1 + 80) + v2), v2);
      v7 = *(unsigned int *)(a1 + 116);
      v8 = *(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 152) -= v2;
      *(_DWORD *)(a1 + 148) -= v2;
      *(_DWORD *)(a1 + 132) -= v2;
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
      v13 = (_WORD *)(*(_QWORD *)(a1 + 96) + 2 * v2);
      do
      {
        v14 = (unsigned __int16)*--v13;
        LOWORD(v1) = v14 - v2;
        if ( v14 < (unsigned int)v2 )
          LOWORD(v1) = 0;
        *v13 = v1;
        --v12;
      }
      while ( v12 );
      v6 += v2;
    }
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      break;
    LODWORD(v1) = read_buf(
                    *(_QWORD *)a1,
                    (void *)(*(_QWORD *)(a1 + 80)
                           + *(unsigned int *)(a1 + 148)
                           + (unsigned __int64)*(unsigned int *)(a1 + 156)),
                    v6);
    *(_DWORD *)(a1 + 156) += v1;
    v4 = *(_DWORD *)(a1 + 156);
    if ( v4 >= 3 )
    {
      v1 = *(unsigned int *)(a1 + 148);
      v15 = *(_QWORD *)(a1 + 80);
      v16 = *(_DWORD *)(a1 + 128);
      v17 = *(unsigned __int8 *)(v1 + v15);
      *(_DWORD *)(a1 + 112) = v17;
      LODWORD(v1) = *(unsigned __int8 *)((unsigned int)(v1 + 1) + v15);
      *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 124) & (v1 ^ (v17 << v16));
    }
    if ( v4 >= 0x106 )
      break;
    v1 = *(_QWORD *)a1;
  }
  while ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
  return v1;
}
