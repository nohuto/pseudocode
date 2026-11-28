/*
 * XREFs of read_buf @ 0x180189934
 * Callers:
 *     fill_window @ 0x1801894F8 (fill_window.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     adler32 @ 0x18018BB20 (adler32.c)
 */

__int64 __fastcall read_buf(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // esi
  __int64 result; // rax
  const void *v8; // rbp

  v3 = *(_DWORD *)(a1 + 8);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( !v5 )
    return 0LL;
  v8 = *(const void **)a1;
  *(_DWORD *)(a1 + 8) = v3 - v5;
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
    *(_DWORD *)(a1 + 76) = adler32(*(unsigned int *)(a1 + 76), v8, v5);
  memcpy_0(a2, v8, v5);
  *(_QWORD *)a1 += v5;
  result = v5;
  *(_DWORD *)(a1 + 12) += v5;
  return result;
}
