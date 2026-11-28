/*
 * XREFs of read_buf @ 0x1801170D0
 * Callers:
 *     deflate_common @ 0x1800C39D0 (deflate_common.c)
 *     fill_window @ 0x180240EE4 (fill_window.c)
 * Callees:
 *     adler32 @ 0x1800C428C (adler32.c)
 *     crc32 @ 0x1800C6CA8 (crc32.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall read_buf(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // ebx
  int v7; // ecx
  __int64 result; // rax
  int v9; // eax

  v3 = *(_DWORD *)(a1 + 8);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( v5 )
  {
    *(_DWORD *)(a1 + 8) = v3 - v5;
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL);
    if ( v7 == 1 )
    {
      v9 = adler32(*(_DWORD *)(a1 + 76), *(unsigned __int8 **)a1, v5);
    }
    else
    {
      if ( v7 != 2 )
      {
LABEL_6:
        memcpy_0(a2, *(const void **)a1, v5);
        *(_QWORD *)a1 += v5;
        result = v5;
        *(_DWORD *)(a1 + 12) += v5;
        return result;
      }
      v9 = crc32(*(_DWORD *)(a1 + 76), *(_QWORD *)a1, v5);
    }
    *(_DWORD *)(a1 + 76) = v9;
    goto LABEL_6;
  }
  return 0LL;
}
