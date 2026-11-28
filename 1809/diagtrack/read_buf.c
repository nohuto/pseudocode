/*
 * XREFs of read_buf @ 0x1801DFE2C
 * Callers:
 *     deflate_common @ 0x1801DE79C (deflate_common.c)
 *     fill_window @ 0x1801DF740 (fill_window.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     crc32 @ 0x1801E1758 (crc32.c)
 *     adler32 @ 0x1801E30DC (adler32.c)
 */

__int64 __fastcall read_buf(_QWORD *a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // esi
  __int64 result; // rax
  int v8; // ecx
  int v9; // eax

  v3 = *((_DWORD *)a1 + 2);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( !v5 )
    return 0LL;
  *((_DWORD *)a1 + 2) = v3 - v5;
  v8 = *(_DWORD *)(a1[5] + 44LL);
  if ( v8 == 1 )
  {
    v9 = adler32(*((unsigned int *)a1 + 19), *a1, v5);
LABEL_9:
    *((_DWORD *)a1 + 19) = v9;
    goto LABEL_10;
  }
  if ( v8 == 2 )
  {
    v9 = crc32(*((unsigned int *)a1 + 19), *a1, v5);
    goto LABEL_9;
  }
LABEL_10:
  memcpy_0(a2, (const void *)*a1, v5);
  *a1 += v5;
  result = v5;
  *((_DWORD *)a1 + 3) += v5;
  return result;
}
