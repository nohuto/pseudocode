/*
 * XREFs of read_buf @ 0x1801EBA8C
 * Callers:
 *     deflate_common @ 0x1801EA3DC (deflate_common.c)
 *     fill_window @ 0x1801EB3A0 (fill_window.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     crc32 @ 0x1801EBB24 (crc32.c)
 *     adler32 @ 0x1801EBBBC (adler32.c)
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
    v9 = adler32(*((unsigned int *)a1 + 19), *a1);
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
