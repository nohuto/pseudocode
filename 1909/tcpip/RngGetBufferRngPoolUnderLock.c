/*
 * XREFs of RngGetBufferRngPoolUnderLock @ 0x1C00D69D0
 * Callers:
 *     RngGetBufferRngPool @ 0x1C00D696C (RngGetBufferRngPool.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00D6B04 (IppPathRandomizeIdentifiers.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall RngGetBufferRngPoolUnderLock(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 8);
  v6 = 4;
  do
  {
    v7 = v6;
    if ( v6 >= *(_DWORD *)(a1 + 12) - v5 )
      v7 = *(_DWORD *)(a1 + 12) - v5;
    v8 = v7;
    memmove(a3, (const void *)(*(_QWORD *)a1 + v5), v7);
    v6 -= v8;
    result = *(unsigned int *)(a1 + 12);
    v5 = v8 + *(_DWORD *)(a1 + 8);
    a3 += v8;
    *(_DWORD *)(a1 + 8) = v5;
    if ( v5 == (_DWORD)result )
    {
      result = SystemPrng(*(_QWORD *)a1, (unsigned int)result);
      *(_DWORD *)(a1 + 8) = 0;
      v5 = 0;
    }
  }
  while ( v6 );
  return result;
}
