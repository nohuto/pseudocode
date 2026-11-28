/*
 * XREFs of lz77_encode_in @ 0x1801DFC64
 * Callers:
 *     deflate_common @ 0x1801DE79C (deflate_common.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     lz77_encode_call @ 0x1801DFB54 (lz77_encode_call.c)
 *     crc32 @ 0x1801E1758 (crc32.c)
 *     adler32 @ 0x1801E30DC (adler32.c)
 */

void *__fastcall lz77_encode_in(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // edi
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  char *v8; // rcx
  void *result; // rax
  __int64 v10; // r9

  v3 = *(_QWORD *)a1;
  v4 = *(_DWORD *)(v3 + 8);
  lz77_encode_call(v3, v3 + 8, a1, a2);
  v5 = v4 - *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  *(_DWORD *)(*(_QWORD *)a1 + 12LL) += v5;
  if ( *(_DWORD *)(a1 + 44) == 1 )
  {
    v6 = adler32(*(unsigned int *)(*(_QWORD *)a1 + 76LL), **(_QWORD **)a1 - v5, v5);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 44) != 2 )
      goto LABEL_6;
    v6 = crc32(*(unsigned int *)(*(_QWORD *)a1 + 76LL), **(_QWORD **)a1 - v5, v5);
  }
  *(_DWORD *)(*(_QWORD *)a1 + 76LL) = v6;
LABEL_6:
  v7 = *(unsigned int *)(a1 + 68);
  v8 = *(char **)(a1 + 80);
  if ( v5 <= (unsigned int)v7 )
  {
    v10 = *(unsigned int *)(a1 + 148);
    if ( *(_DWORD *)(a1 + 88) - (int)v10 >= v5 )
    {
      result = memcpy_0(&v8[v10], (const void *)(**(_QWORD **)a1 - v5), v5);
      *(_DWORD *)(a1 + 148) += v5;
    }
    else
    {
      memcpy_0(v8, &v8[v5 - v7 + v10], (unsigned int)v7 - v5);
      memcpy_0(
        (void *)(*(_QWORD *)(a1 + 80) + *(unsigned int *)(a1 + 68) - (unsigned __int64)v5),
        (const void *)(**(_QWORD **)a1 - v5),
        v5);
      result = (void *)*(unsigned int *)(a1 + 68);
      *(_DWORD *)(a1 + 132) += v5 - (_DWORD)result - *(_DWORD *)(a1 + 148);
      *(_DWORD *)(a1 + 148) = (_DWORD)result;
    }
  }
  else
  {
    memcpy_0(v8, (const void *)(**(_QWORD **)a1 - (unsigned int)v7), (unsigned int)v7);
    result = (void *)(*(_DWORD *)(a1 + 68) - *(_DWORD *)(a1 + 148) - v5);
    *(_DWORD *)(a1 + 148) = *(_DWORD *)(a1 + 68);
    *(_DWORD *)(a1 + 132) += (_DWORD)result;
  }
  return result;
}
