/*
 * XREFs of NtOfsCollateSid @ 0x1C01AF260
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 */

__int64 __fastcall NtOfsCollateSid(const void **a1, __int64 a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned int *)a1);
  v3 = 0;
  if ( v2 > 0 )
    return 1LL;
  LOBYTE(v3) = v2 >= 0;
  return (unsigned int)(v3 - 1);
}
