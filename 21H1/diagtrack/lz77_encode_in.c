/*
 * XREFs of lz77_encode_in @ 0x1800D62D4
 * Callers:
 *     deflate_common @ 0x1800D5C80 (deflate_common.c)
 * Callees:
 *     lz77_encode_call @ 0x1800D6420 (lz77_encode_call.c)
 *     adler32 @ 0x1800D653C (adler32.c)
 *     crc32 @ 0x1800D8F58 (crc32.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

void *__fastcall lz77_encode_in(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // edi
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  char *v8; // rcx
  __int64 v9; // r9
  void *result; // rax

  v3 = *a1;
  v4 = *(_DWORD *)(v3 + 8);
  lz77_encode_call(v3, v3 + 8, a1, a2);
  v5 = v4 - *(_DWORD *)(*a1 + 8);
  *(_DWORD *)(*a1 + 12) += v5;
  if ( *((_DWORD *)a1 + 11) == 1 )
  {
    v6 = adler32(*(unsigned int *)(*a1 + 76), *(_QWORD *)*a1 - v5, v5);
LABEL_3:
    *(_DWORD *)(*a1 + 76) = v6;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a1 + 11) == 2 )
  {
    v6 = crc32(*(unsigned int *)(*a1 + 76), *(_QWORD *)*a1 - v5, v5);
    goto LABEL_3;
  }
LABEL_4:
  v7 = *((unsigned int *)a1 + 17);
  v8 = (char *)a1[10];
  if ( v5 > (unsigned int)v7 )
  {
    memcpy_0(v8, (const void *)(*(_QWORD *)*a1 - *((unsigned int *)a1 + 17)), *((unsigned int *)a1 + 17));
    result = (void *)(*((_DWORD *)a1 + 17) - *((_DWORD *)a1 + 37) - v5);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a1 + 17);
    *((_DWORD *)a1 + 33) += (_DWORD)result;
  }
  else
  {
    v9 = *((unsigned int *)a1 + 37);
    if ( *((_DWORD *)a1 + 22) - (int)v9 < v5 )
    {
      memcpy_0(v8, &v8[v5 - v7 + v9], (unsigned int)v7 - v5);
      memcpy_0(
        (void *)(a1[10] + *((unsigned int *)a1 + 17) - (unsigned __int64)v5),
        (const void *)(*(_QWORD *)*a1 - v5),
        v5);
      result = (void *)*((unsigned int *)a1 + 17);
      *((_DWORD *)a1 + 33) += v5 - (_DWORD)result - *((_DWORD *)a1 + 37);
      *((_DWORD *)a1 + 37) = (_DWORD)result;
    }
    else
    {
      result = memcpy_0(&v8[v9], (const void *)(*(_QWORD *)*a1 - v5), v5);
      *((_DWORD *)a1 + 37) += v5;
    }
  }
  return result;
}
